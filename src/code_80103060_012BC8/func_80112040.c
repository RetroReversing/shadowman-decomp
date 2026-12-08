#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f64 fabs(f64);
f64 func_80112040(f64 arg0, s32 *arg1) {
    f64 value;
    f64 result;
    f64 scale;
    f64 threshold;
    if (arg0 == *(f64 *)0x1022F0) {
        *arg1 = 0;
        return arg0;
    }
    *arg1 = 0;
    value = fabs(arg0);
    threshold = *(f64 *)0x1022F8;
    if (threshold <= value) {
        scale = *(f64 *)0x102300;
        do {
            value *= scale;
            *arg1 += 1;
        } while (threshold <= value);
    }
    threshold = *(f64 *)0x102308;
    if (value < threshold) {
        do {
            *arg1 -= 1;
            value += value;
        } while (value < threshold);
    }
    result = value;
    if (*(f64 *)0x102310 < arg0) { } else result = -value;
    return result;
}

