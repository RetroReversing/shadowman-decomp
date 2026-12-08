#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void func_8023A0DC(f32, f32, f32, void *, void *);
extern void *D_80075558;
extern u8 D_80075598[];

void func_802BA3A8(f32 arg0, f32 arg1, f32 arg2) {
    f32 t[3];
    f32 *f;
    s16 *g;
    f32 x, y, z;

    func_8023A0DC(arg0, arg1, arg2, t, D_80075598 + 4);
    arg0 *= *(f32 *)0x217F34;
    arg1 *= *(f32 *)0x217F34;
    arg2 *= *(f32 *)0x217F34;
    f = (f32 *)(D_80075598 + 4 - 0x34);
    x = f[9] + t[0];
    y = f[10] + t[1];
    z = f[11] + t[2];
    f[9] = x;
    f[10] = y;
    f[11] = z;
    g = D_80075558;
    g[0x38 / 2] = g[0x38 / 2] - arg0;
    g[0x3A / 2] = g[0x3A / 2] - arg1;
    g[0x3C / 2] = g[0x3C / 2] - arg2;
}

