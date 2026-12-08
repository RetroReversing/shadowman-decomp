#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_8023A0DC(f32, f32, f32, f32 *, void *);
extern u8 *D_8005EA2C;

s32 func_8023193C(f32 *arg0) {
    f32 out[3];
    f32 w;
    f32 ratio;
    f32 k;
    s32 ret;
    ret = 1;
    func_8023A0DC(arg0[0] - ((f32 *)D_8005EA2C)[0], arg0[1] - ((f32 *)D_8005EA2C)[1], arg0[2] - ((f32 *)D_8005EA2C)[2], out, D_8005EA2C + 0x3C);
    w = arg0[3];
    if (out[2] + w <= 0.0f) {
        return 1;
    }
    k = w * *(f32 *)0x202290;
    if (out[2] < fabs(out[0]) - k) {
        return 1;
    }
    ratio = *(f32 *)(D_8005EA2C + 0xCC) / *(f32 *)(D_8005EA2C + 0xD0);
    if (out[2] < fabs(out[1]) - k * ratio) {
        return 1;
    }
    if (out[2] < fabs(out[0]) + k) {
        return 2;
    }
    if (out[2] < fabs(out[1]) + k * ratio) {
        return 2;
    }
    return 4;
}

