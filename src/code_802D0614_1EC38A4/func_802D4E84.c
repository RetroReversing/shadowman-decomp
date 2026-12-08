#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad[0x2FC]; f32 f2FC, f300, f304; u8 pad2[0xC]; f32 f314, f318, f31C; u8 pad3[0xC]; f32 f32C, f330, f334, f338; u8 pad4[0x4C]; u8 f388; } G;
extern G D_8007BF58;
extern f32 D_8007C878[3];
extern f32 D_8007C85C;

void *func_802D4E84(void *arg0) {
    G *g = &D_8007BF58;
    f32 *a = arg0;
    f32 x, y, z, w;
    if (g->f388) {
        g->f2FC = g->f314;
        g->f300 = g->f318;
        g->f304 = g->f31C;
    }
    x = a[1]; g->f314 = x;
    y = a[2]; g->f318 = y;
    z = a[3]; g->f31C = z;
    w = a[4] + a[4]; g->f338 = w;
    D_8007C878[0] = a[1];
    D_8007C878[1] = a[2];
    D_8007C878[2] = a[3];
    D_8007C85C = a[4];
    g->f32C = (x - g->f2FC) / w;
    g->f330 = (y - g->f300) / w;
    g->f334 = (z - g->f304) / w;
    return a + 5;
}

