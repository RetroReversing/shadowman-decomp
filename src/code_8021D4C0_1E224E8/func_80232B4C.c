#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80232908();
s32 func_802D0B28();
extern s32 D_8002D2B0;
extern s32 D_8002D2B4;
extern s32 D_8005E9F0;
extern s32 D_8005EA14;

s32 func_80232B4C(s32 arg0) {
    s32 temp_v0;
    s32 v;

    if ((D_8005E9F0 == 0) || (D_8002D2B0 == 0)) {
        return 1;
    }
    if (func_802D0B28(D_8005EA14, D_8002D2B4, 0) == 0) {
        return 0;
    }
    temp_v0 = func_80232908(arg0);
    v = *(u8 *)(D_8002D2B0 + (temp_v0 >> 3));
    return (v >> (temp_v0 & 7)) & 1;
}

