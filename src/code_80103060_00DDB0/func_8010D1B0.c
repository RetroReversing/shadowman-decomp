#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8010B470(f32);
void func_80234B70(f32 *);
extern void *D_8006A4FC;

s32 func_8010D1B0(u8 *arg0, f32 arg1) {
    f32 vec[3];
    f32 dx;
    f32 dz;
    f32 dot;
    f32 v;

    dx = *(f32 *)(arg0 + 0x30) - *(f32 *)((u8 *)D_8006A4FC + 0x24);
    vec[1] = 0.0f;
    vec[0] = dx;
    dz = *(f32 *)(arg0 + 0x38) - *(f32 *)((u8 *)D_8006A4FC + 0x2C);
    vec[2] = dz;
    if ((dx * dx + dz * dz) < arg1) {
        return 1;
    }
    func_80234B70(vec);
    dot = *(f32 *)(arg0 + 0x10) * vec[0] + *(f32 *)(arg0 + 0x18) * vec[2];
    v = *(f32 *)0x102000;
    if (*(f32 *)0x101FFC < dot) {
        func_8010B470(v);
        return 0;
    }
    if (dot < *(f32 *)0x102004) {
        func_8010B470(-v);
    }
    return 0;
}

