#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8023193C(f32 *);
s32 func_80232908();
s32 func_802D0B28();
extern s32 D_8002D2B0;
extern s32 D_8002D2B4;
extern f32 D_8002D2BC;
extern s32 D_8005E9F0;
extern s32 D_8005EA14;
extern f32 *D_8005EA2C;

s32 func_802329F0(f32 *arg0, f32 arg1, s32 arg2) {
    f32 sp10[4];
    f32 r;
    f32 dx, dy, dz;
    s32 n;

    if (arg2 & 1) {
        r = arg1 * D_8002D2BC;
        dx = arg0[0] - D_8005EA2C[0];
        dy = arg0[1] - D_8005EA2C[1];
        dz = arg0[2] - D_8005EA2C[2];
        if (r * r < dx * dx + dy * dy + dz * dz) {
            return 0;
        }
    }
    if (arg2 & 2) {
        sp10[0] = arg0[0];
        sp10[1] = arg0[1];
        sp10[2] = arg0[2];
        sp10[3] = arg1;
        if (func_8023193C(sp10) & 1) {
            return 0;
        }
    }
    if ((arg2 & 4) && D_8005E9F0 != 0 && D_8002D2B0 != 0) {
        if (func_802D0B28(D_8005EA14, D_8002D2B4, 0) == 0) {
            return 0;
        }
        n = func_80232908(arg0);
        if (*(u8 *)(D_8002D2B0 + (n >> 3)) == 0) {
            if ((1 >> (n & 7)) & 1) {
                return 0;
            }
        }
    }
    return 1;
}

