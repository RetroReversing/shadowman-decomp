#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802456B4(s32 arg0, s32 arg1) {
    s32 v;
    if (arg0 < 0) {
        do { arg0 += 360; } while (arg0 < 0);
    }
    arg0 = arg0 % 360;
    if (arg1 < 0) {
        do { arg1 += 360; } while (arg1 < 0);
    }
    arg1 = arg1 % 360;
    v = __builtin_abs(arg0 - arg1);
    if (v >= 181) {
        v = __builtin_abs(v - 360);
    }
    return v;
}

