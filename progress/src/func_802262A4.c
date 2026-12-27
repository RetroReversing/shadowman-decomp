typedef struct { u32 w0; u32 w1; } Gfx262;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx262;
typedef struct { union { u32 flags; struct { u8 type; u8 f1; u16 next; } b; } h; union { u32 word; struct { u8 w, h, ms, mt; } b; } u; u32 pal; u32 image; } Tex262;
typedef struct { u8 count; u8 pad1; u16 pad2; s16 next; u16 first; u8 pad8[0xA]; } Face262;
typedef struct { u16 pos; u16 uv; u16 color; } Index262;
typedef struct { s16 x, y, z; } Pos262;
typedef struct { u16 s, t; } UV262;
typedef struct { u8 pad[4]; u8 r, g, b, a; } Color262;
typedef struct {
    u8 pad0[0x14];
    Face262 *faces;
    Pos262 *pos;
    u8 pad1C[4];
    Index262 *indices;
    UV262 *uv;
    Color262 *colors;
} Mesh262;

void releaseVertexScratch(s32);
void updateFragScroll(u8, Tex262 *);
extern Tex262 *gGlowEffectHandle;
extern u16 D_8002C290;
extern u16 D_8002C292;
extern s16 gStepHeightTable[];
extern u8 gIntensityTable[];
extern u8 paletteIndexMap[];

#define CMD(pkt, a, b) { Gfx262 *_g = (Gfx262 *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define SETTILE(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    CMD(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
        _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | \
        _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define DXT(x) ((0x800 + MAX(1, x) - 1) / MAX(1, x))
#define LOADBLOCK(pkt, lrs, dxt) CMD(pkt, 0xF3000000, 0x07000000 | ((MIN(lrs, 0x7FF) & 0xFFF) << 12) | (dxt))
#define TILESIZE(pkt, t) CMD(pkt, 0xF2000000, ((((t)->u.b.w - 1) << 2 & 0xFFF) << 12) | (((t)->u.b.h - 1) << 2 & 0xFFF))

static inline void addFace(Gfx262 **pgfx, Vtx262 **pvtx, Mesh262 *mesh, Face262 *face, u8 base, u16 s, u16 t)
{
    Gfx262 *g = *pgfx;
    Vtx262 *v = *pvtx;
    Index262 *ix = &mesh->indices[face->first];
    s32 n = face->count;
    UV262 *uv = mesh->uv;
    Color262 *col = mesh->colors;
    s32 i;

    for (i = 0; i < n; i++, ix++, v++) {
        Pos262 *p = &mesh->pos[ix->pos];
        v->ob[0] = p->x;
        v->ob[1] = p->y;
        v->ob[2] = p->z;
        v->flag = 0;
        v->tc[0] = uv[ix->uv].s + s;
        v->tc[1] = uv[ix->uv].t + t;
        v->cn[0] = gIntensityTable[col[ix->color].r];
        v->cn[1] = gIntensityTable[col[ix->color].g];
        v->cn[2] = gIntensityTable[col[ix->color].b];
        v->cn[3] = col[ix->color].a;
    }
    for (i = 1; i <= n - 3; i += 2) {
        CMD(g++, ((((base * 2) & 0xFF) << 16) | ((((base + i) * 2) & 0xFF) << 8) | (((base + i + 1) * 2) & 0xFF)) | 0x06000000,
            (((base * 2) & 0xFF) << 16) | ((((base + i + 1) * 2) & 0xFF) << 8) | (((base + i + 2) * 2) & 0xFF));
    }
    if (n & 1) {
        CMD(g++, ((((base * 2) & 0xFF) << 16) | ((((base + i) * 2) & 0xFF) << 8) | (((base + i + 1) * 2) & 0xFF)) | 0x05000000, 0);
    }
    *pvtx = v;
    *pgfx = g;
}

Vtx262 *func_802262A4(Gfx262 *gfx, Vtx262 *vtx, Mesh262 *mesh, s16 idx)
{
    Tex262 *prev = NULL;
    Gfx262 *tri = NULL;
    u8 vcount = 32;
    Vtx262 *vstart;
    u16 s, t;

    D_8002C292 = 0;
    D_8002C290 = 0;
    while (idx != -1) {
        u8 ti = paletteIndexMap[idx];
        Tex262 *tex = &gGlowEffectHandle[ti];
        Gfx262 *g = gfx;
        Gfx262 *p = g;
        s16 fi;

        if (prev != NULL && (tex->u.word & 0xFFFF0000) == (prev->u.word & 0xFFFF0000)) {
            g++;
            if (tex->h.b.type == 1) {
                CMD(p, 0xFD180000, tex->image);
                CMD(g++, 0xE6000000, 0);
                LOADBLOCK(g++, tex->u.b.w * tex->u.b.h - 1, DXT(tex->u.b.w * 4 / 8));
            } else {
                CMD(p, 0xFD100000, tex->image);
                CMD(g++, 0xE6000000, 0);
                LOADBLOCK(g++, ((tex->u.b.w * tex->u.b.h + 3) >> 2) - 1, DXT(tex->u.b.w / 16));
                CMD(g++, 0xE7000000, 0);
                CMD(g++, 0xFD100000, tex->pal);
                CMD(g++, 0xE6000000, 0);
                CMD(g++, 0xF0000000, 0x0603C000);
            }
        } else {
            if (tex->h.b.type == 1) {
                SETTILE(g++, 0, 3, 0, 0, 7, 0, 0, tex->u.b.mt, 0, 0, tex->u.word >> 8, 0);
                SETTILE(g++, 0, 3, (tex->u.b.w * 2 + 7) >> 3, 0, 0, 0, 0, tex->u.b.mt, 0, 0, tex->u.word >> 8, 0);
                TILESIZE(g++, tex);
                CMD(g++, 0xFD180000, tex->image);
                CMD(g++, 0xE6000000, 0);
                LOADBLOCK(g++, tex->u.b.w * tex->u.b.h - 1, DXT(tex->u.b.w * 4 / 8));
            } else {
                SETTILE(g++, 0, 2, 0, 0, 7, 0, 0, tex->u.b.mt, 0, 0, tex->u.word >> 8, 0);
                SETTILE(g++, 0, 0, ((tex->u.b.w >> 1) + 7) >> 3, 0, 0, 0, 0, tex->u.b.mt, 0, 0, tex->u.word >> 8, 0);
                TILESIZE(g++, tex);
                SETTILE(g++, 0, 0, 0, 0x100, 6, 0, 0, 0, 0, 0, 0, 0);
                CMD(g++, 0xFD100000, tex->image);
                CMD(g++, 0xE6000000, 0);
                LOADBLOCK(g++, ((tex->u.b.w * tex->u.b.h + 3) >> 2) - 1, DXT(tex->u.b.w / 16));
                CMD(g++, 0xE7000000, 0);
                CMD(g++, 0xFD100000, tex->pal);
                CMD(g++, 0xE6000000, 0);
                CMD(g++, 0xF0000000, 0x0603C000);
            }
        }
        if (tex->h.flags & 0x800000) {
            updateFragScroll(ti, tex);
        } else if (prev != NULL && (prev->h.flags & 0x800000)) {
            D_8002C292 = 0;
            D_8002C290 = 0;
        }
        prev = tex;
        gfx = g;
        s = D_8002C290;
        t = D_8002C292;
        fi = gStepHeightTable[idx];
        gStepHeightTable[idx] = -1;
        idx = gGlowEffectHandle[idx].h.b.next;
        do {
            Face262 *face = &mesh->faces[fi];
            if (vcount + face->count > 32) {
                if (tri != NULL) {
                    CMD(tri, _SHIFTL(1, 24, 8) | _SHIFTL(vcount, 12, 8) | _SHIFTL(0 + vcount, 1, 7), vstart);
                }
                vcount = 0;
                tri = gfx++;
                vstart = vtx;
            }
            addFace(&gfx, &vtx, mesh, face, vcount, s, t);
            vcount += face->count;
            fi = face->next;
        } while (fi != -1);
    }
    if (tri != NULL) {
        CMD(tri, _SHIFTL(1, 24, 8) | _SHIFTL(vcount, 12, 8) | _SHIFTL(0 + vcount, 1, 7), vstart);
    }
    CMD(gfx++, 0xD8380002, 0x40);
    CMD(gfx++, 0xDF000000, 0);
    releaseVertexScratch((s32)gfx);
    return vtx;
}
