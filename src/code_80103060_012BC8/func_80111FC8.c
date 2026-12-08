#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_80111FC8(f32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 base;
    f32 result;
    s32 n;
    s32 i;

    n = arg1 >> 3;
    i = 0;
    if (n == 0) return arg0;
    base = ((f32) (arg2 << 0x10) + (f32) (arg3 & 0xFFFF)) * *(f32 *)0x1022E8;
    result = *(f32 *)0x1022EC;
    do {
        if (n & 1) result *= base;
        n >>= 1;
        i += 1;
        if (n == 0) break;
        base *= base;
    } while (i < 0x20);
    return arg0 * result;
}

