typedef struct { s8 n[3]; u8 pad; u32 color; } Vtx387D8;
typedef struct { f32 dir[3]; f32 r, g, b; f32 scale; } Light387D8;
typedef struct { u8 unk0[0x28]; Vtx387D8 *verts; u8 unk2C[0xE]; u16 count; } Model387D8;
typedef struct { u8 unk0[0x64]; Model387D8 *model; } Obj387D8;
void applySpotlight(Obj387D8 *, void *);
extern Light387D8 D_80069758[];
extern f32 D_80069878;
extern f32 D_8006987C;
extern f32 D_80069880[3];
extern f32 D_8006988C;
extern f32 D_80069890;
extern f32 D_80069894;
extern f32 D_80069898;
extern s32 fragLightCount;
extern s32 D_80072BFC;
extern s32 D_8007B0F8;
extern s32 D_8002DBF0;
extern s32 D_80031C50;

static inline void dot387D8(s8 *n, f32 *d, f32 *out, f32 k) {
    *out = n[0] * d[0];
    *out += n[1] * d[1];
    *out += n[2] * d[2];
    *out *= k;
}

/* Computes per-vertex colors for an object: ambient plus a directional key light plus the fragment lights facing each normal, clamped to 255, then applies the spotlights. */ void lightObjectVertices(Obj387D8 *obj) {
    s16 loop_literal0;
    Vtx387D8 *v = obj->model->verts;
    s32 n;
    f32 d0;
    f32 d1;
    f32 r, g, b;
    f32 k;
    s32 i;
    s32 ir, ig, ib;
    Light387D8 *l;

    n = obj->model->count;
    n--;
    if (n != -1) {
        k = *(f32 *)0x202478;
        do {
            r = D_8006988C;
            g = D_8006987C;
            b = D_80069878;
            dot387D8(v->n, D_80069880, &d0, k);
            do { do { do { if (d0 > 0.0f) {
                r += d0 * D_80069898;
                g += d0 * D_80069894;
                b += d0 * D_80069890;
            } } while (0); } while (0); } while (0);
            i = fragLightCount;
            l = D_80069758;
            i--;
            if (i != -1) {
                loop_literal0 = -1;
    do {
                    dot387D8(v->n, l->dir, &d1, k);
                    if (d1 > 0.0f) {
                        d1 *= l->scale;
                        r += d1 * l->r;
                        g += d1 * l->g;
                        b += d1 * l->b;
                    }
                    l++;
                } while (--i != loop_literal0);
            }
            ib = b;
            if (ib > 0xFF) {
                ib = 0xFF;
            }
            ig = g;
            if (ig > 0xFF) {
                ig = 0xFF;
            }
            ir = r;
            if (ir > 0xFF) {
                ir = 0xFF;
            }
            v->color = (ir << 24) | ((ig & 0xFF) << 16) | ((ib & 0xFF) << 8) | 0xFF;
            v++;
        } while (--n != -1);
    }
    if (D_80072BFC != 0) {
        applySpotlight(obj, &D_8002DBF0);
    }
    if (D_8007B0F8 != 0) {
        applySpotlight(obj, &D_80031C50);
    }
}
