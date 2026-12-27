typedef struct { u32 w0; u32 w1; } LGfx;
#define SH(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define PKT(p, a, b) { LGfx *_g = (LGfx *)(p); _g->w0 = (a); _g->w1 = (u32)(b); }
#define SETIMG(p, f, s, w, i) PKT(p, SH(0xFD, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH((w) - 1, 0, 12), i)
#define SETTILE(p, f, s, l, m, t, pal, cmt, mt, st, cms, ms, ss) PKT(p, \
    SH(0xF5, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH(l, 9, 9) | SH(m, 0, 9), \
    SH(t, 24, 3) | SH(pal, 20, 4) | SH(cmt, 18, 2) | SH(mt, 14, 4) | SH(st, 10, 4) | SH(cms, 8, 2) | SH(ms, 4, 4) | SH(ss, 0, 4))
#define SYNC(p, c) PKT(p, SH(c, 24, 8), 0)
#define TILESIZE(p, t, x, y) PKT(p, SH(0xF2, 24, 8), SH(t, 24, 3) | SH(x, 12, 12) | SH(y, 0, 12))
#define MAXI(a, b) (((a) > (b)) ? (a) : (b))
#define MINI(a, b) (((a) < (b)) ? (a) : (b))
#define TXL2WORDS(w, b) MAXI(1, (w) * (b) / 8)
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define TXL2WORDS_4b(w) MAXI(1, (w) / 16)
#define CALC_DXT_4b(w) (((1 << 11) + TXL2WORDS_4b(w) - 1) / TXL2WORDS_4b(w))
#define LOADBLOCK(p, t, n, dxt) PKT(p, SH(0xF3, 24, 8), SH(t, 24, 3) | SH(MINI(n, 2047), 12, 12) | SH(dxt, 0, 12))
#define LOADTLUT(p, t, n) PKT(p, SH(0xF0, 24, 8), SH(t, 24, 3) | SH(n, 14, 10))
#define SPVERTEX(p, v, n, v0) PKT(p, SH(1, 24, 8) | SH(n, 12, 8) | SH((v0) + (n), 1, 7), v)
#define TRI(a, b, c) (SH((a) * 2, 16, 8) | SH((b) * 2, 8, 8) | SH((c) * 2, 0, 8))
#define TRI1(p, a, b, c) PKT(p, SH(5, 24, 8) | TRI(a, b, c), 0)
#define TRI2(p, a, b, c, d, e, f) PKT(p, SH(6, 24, 8) | TRI(a, b, c), TRI(d, e, f))

typedef struct { f32 x, y, z; } LVec;
typedef struct { u8 type; u8 pad1[3]; u32 w : 8; u32 h : 8; u32 unk6 : 4; u32 masks : 4; u32 maskt : 8; void *pal; void *image; } LTex;
typedef struct { u8 pad0[0x3C]; f32 rot[9]; LVec pos; } LCam;
typedef struct { u8 b[16]; } LVtx;

extern LGfx *gfxDlMain;
extern LGfx *gfxDlOverlay;
extern LGfx *gfxDlPrimary;
extern f32 D_80058EA8[4][4];
extern LCam *stepHeightState;
void mtxFloatToFixed(f32 (*)[4], void *);
void *func_8021D4C0(void);
void *allocGfxCommands(s32);
void releaseVertexScratch(void *);
s32 fillStepHeightProbe(f32 *, f32 (*)[4]);
void emitPendingGeometryClear(s32);
void flushPendingGeometryClear(s32);
void emitGeometryClearCommand(s32);

static inline void rotate(LVec *out, f32 *m, LVec *in)
{
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0] + y * m[1] + z * m[2];
    out->y = x * m[3] + y * m[4] + z * m[5];
    out->z = x * m[6] + y * m[7] + z * m[8];
}

void drawTexturedPolyStrip(LVtx *vtx, s32 count, s32 sides, LTex *tex, LVec *offset)
{
    f32 mf[4][4];
    LVec delta;
    LVec saved;
    LGfx *dl;
    LGfx *gfx;
    void *mtx;
    s32 polys;
    u16 perLoad;
    u16 idx;
    u16 j;
    u16 cmds;
    s32 n;

    if (count == 0) {
        return;
    }
    polys = count / sides;
    n = (tex->type == 1) ? 10 : 16;
    perLoad = 32 / sides;
    perLoad *= sides;
    cmds = n + (count + perLoad - 1) / perLoad;
    if (sides >= 4) {
        cmds += polys * ((sides - 4) / 2 + 1);
    }
    if (sides & 1) {
        cmds += polys;
    }
    gfx = allocGfxCommands((u16) cmds);
    dl = gfx;
    if (gfx == NULL) {
        return;
    }
    mtx = func_8021D4C0();
    if (mtx == NULL) {
        releaseVertexScratch(dl);
        return;
    }
    if (offset != NULL) {
        saved.x = stepHeightState->pos.x;
        saved.y = stepHeightState->pos.y;
        saved.z = stepHeightState->pos.z;
        rotate(&delta, stepHeightState->rot, offset);
        stepHeightState->pos.x += delta.x;
        stepHeightState->pos.y += delta.y;
        stepHeightState->pos.z += delta.z;
        if (fillStepHeightProbe(stepHeightState->rot, mf) == 0) {
            return;
        }
        stepHeightState->pos.x = saved.x;
        stepHeightState->pos.y = saved.y;
        stepHeightState->pos.z = saved.z;
        mtxFloatToFixed(mf, mtx);
    } else {
        mtxFloatToFixed(D_80058EA8, mtx);
    }
    PKT(gfx++, 0xDA380000, mtx);
    if (tex->type == 1) {
        SETTILE(gfx++, 0, 3, 0, 0, 7, 0, 0, tex->maskt, 0, 0, tex->masks, 0);
        SETTILE(gfx++, 0, 3, ((tex->w * 2) + 7) >> 3, 0, 0, 0, 0, tex->maskt, 0, 0, tex->masks, 0);
        TILESIZE(gfx++, 0, (tex->w - 1) << 2, (tex->h - 1) << 2);
        SETIMG(gfx++, 0, 3, 1, tex->image);
        SYNC(gfx++, 0xE6);
        LOADBLOCK(gfx++, 7, tex->w * tex->h - 1, CALC_DXT(tex->w, 4));
    } else {
        SETTILE(gfx++, 0, 2, 0, 0, 7, 0, 0, tex->maskt, 0, 0, tex->masks, 0);
        SETTILE(gfx++, 0, 0, ((tex->w >> 1) + 7) >> 3, 0, 0, 0, 0, tex->maskt, 0, 0, tex->masks, 0);
        TILESIZE(gfx++, 0, (tex->w - 1) << 2, (tex->h - 1) << 2);
        SETTILE(gfx++, 0, 0, 0, 256, 6, 0, 0, 0, 0, 0, 0, 0);
        SETIMG(gfx++, 0, 2, 1, tex->image);
        SYNC(gfx++, 0xE6);
        LOADBLOCK(gfx++, 7, ((tex->w * tex->h + 3) >> 2) - 1, CALC_DXT_4b(tex->w));
        SYNC(gfx++, 0xE7);
        SETIMG(gfx++, 0, 2, 1, tex->pal);
        SYNC(gfx++, 0xE6);
        LOADTLUT(gfx++, 6, 15);
    }
    idx = perLoad;
    while (polys--) {
        if (idx >= perLoad) {
            if (count < perLoad) {
                SPVERTEX(gfx++, vtx, count, 0);
            } else {
                SPVERTEX(gfx++, vtx, perLoad, 0);
            }
            idx = 0;
        }
        for (j = 1; j <= sides - 3; j += 2) {
            TRI2(gfx++, idx, idx + j, idx + j + 1, idx, idx + j + 1, idx + j + 2);
        }
        if (sides & 1) {
            TRI1(gfx++, idx, idx + j, idx + j + 1);
        }
        count -= sides;
        idx += sides;
        vtx += sides;
    }
    PKT(gfx++, 0xD8380002, 0x40);
    PKT(gfx++, 0xDF000000, 0);
    switch (tex->type) {
    case 0:
        emitPendingGeometryClear(9);
        PKT(gfxDlMain++, 0xDE000000, dl);
        break;
    case 1:
        flushPendingGeometryClear(0x12);
        PKT(gfxDlOverlay++, 0xDE000000, dl);
        break;
    case 2:
        emitGeometryClearCommand(0x24);
        PKT(gfxDlPrimary++, 0xDE000000, dl);
        break;
    }
}
