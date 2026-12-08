#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8005EA40;
extern f32 D_8005EA44;
extern f32 D_8005EA48;
extern f32 D_8005EA4C;
extern f32 D_8005EA50;
extern void *D_80061A10;

void func_80235F38(void *arg0) {
    f32 *p;
    f32 x;
    f32 y;
    f32 z;
    f32 len;
    f32 nx;
    f32 nz;

    p = (f32 *)((*(u16 *)((u8 *)arg0 + 8) * 0x10) + *(s32 *)((u8 *)D_80061A10 + 0x1C));
    x = -p[0];
    y = -p[1];
    z = -p[2];
    len = sqrtf((x * x) + (z * z));
    if (len < *(f32 *)0x2023BC) {
        nx = 0.0f;
        nz = *(f32 *)0x2023C0;
    } else {
        nx = x / len;
        nz = z / len;
    }
    D_8005EA48 = -len;
    D_8005EA40 = y;
    D_8005EA4C = nx;
    D_8005EA44 = nz;
    D_8005EA50 = y;
}

