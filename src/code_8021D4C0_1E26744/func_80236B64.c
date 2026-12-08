#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[3];
    u8 saved;
    union {
        s32 word;
        u8 c[4];
    } color;
} Vtx_80236B64;

typedef struct {
    f32 weight;
    Vtx_80236B64 *vtx;
} Entry_80236B64;

typedef struct {
    u16 pad0;
    u16 count;
    u8 pad4[0x14];
    f32 scale;
    u8 r, g, b;
    u8 pad1F[0x15];
    Entry_80236B64 *entries;
} Light_80236B64;

typedef struct {
    Vtx_80236B64 *vtx;
    s32 color;
} Save_80236B64;

extern Save_80236B64 D_80061A20[];
extern u32 D_80069720;

void func_80236B64(Light_80236B64 *light) {
    Entry_80236B64 *e;
    s32 n;
    f32 w;
    s32 r, g, b;

    e = light->entries;
    n = light->count;
    if (e != 0 && n != 0) {
        for (n--; n != -1; n--) {
            w = e->weight * light->scale;
            r = w * light->r;
            g = w * light->g;
            b = w * light->b;
            if (D_80069720 >= 4000) {
                break;
            }
            if (e->vtx->saved == 0) {
                D_80061A20[D_80069720].vtx = e->vtx;
                D_80061A20[D_80069720].color = e->vtx->color.word;
                D_80069720++;
                e->vtx->saved = 1;
            }
            r += e->vtx->color.c[0];
            g += e->vtx->color.c[1];
            b += e->vtx->color.c[2];
            if (r < 0) {
                r = 0;
            } else if (r > 0xFF) {
                r = 0xFF;
            }
            if (g < 0) {
                g = 0;
            } else if (g > 0xFF) {
                g = 0xFF;
            }
            if (b < 0) {
                b = 0;
            } else if (b > 0xFF) {
                b = 0xFF;
            }
            e->vtx->color.c[0] = r;
            e->vtx->color.c[1] = g;
            e->vtx->color.c[2] = b;
            e++;
        }
    }
}

