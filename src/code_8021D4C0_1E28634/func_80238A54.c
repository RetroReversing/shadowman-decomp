#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxL;
typedef union { struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; s8 dir[3]; char pad3; } l; long long int force[2]; } LightL;
typedef union { struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; } l; long long int force[1]; } AmbientL;
typedef struct { AmbientL a; LightL l[1]; } LightsL;
extern LightsL *D_80069750;
extern s32 D_80069838;

#define LIGHTCMD(pkt, adrs, n) { GfxL *_g = (GfxL *)(pkt); _g->w0 = ((u32)0xDC << 24) | (((16 - 1) / 8) << 19) | (((((n) * 24 + 24) / 8) & 0xFF) << 8) | 10; _g->w1 = (u32)(adrs); }

GfxL *func_80238A54(GfxL *gdl, f32 m[4][4]) {
    s32 i;
    f32 v[3];

    if (D_80069750 == NULL) {
        return NULL;
    }
    {
        GfxL *_g = (GfxL *)(gdl++);
        _g->w0 = 0xDB020000;
        _g->w1 = D_80069838 * 24;
    }
    for (i = 0; i < D_80069838; i++) {
        v[0] = D_80069750->l[i].l.dir[0];
        v[1] = D_80069750->l[i].l.dir[1];
        v[2] = -D_80069750->l[i].l.dir[2];
        D_80069750->l[i].l.dir[0] = v[0] * m[0][0] + v[1] * m[0][1] + v[2] * m[0][2];
        D_80069750->l[i].l.dir[1] = v[0] * m[1][0] + v[1] * m[1][1] + v[2] * m[1][2];
        D_80069750->l[i].l.dir[2] = v[0] * m[2][0] + v[1] * m[2][1] + v[2] * m[2][2];
        LIGHTCMD(gdl++, &D_80069750->l[i], i + 1);
    }
    LIGHTCMD(gdl++, &D_80069750->a, i + 1);
    return gdl;
}

