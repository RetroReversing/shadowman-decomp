#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80075F50;

f32 func_80246BA0(f32 arg0) {
    f32 threshold = *(f32 *)0x202A90;
    s32 v;
    f64 d;
    if (threshold <= arg0) goto do_true;
    v = (s32)arg0;
    goto common;
do_true:
    v = (s32)(arg0 - threshold) | (s32)0x80000000;
common:
    v &= ~0x1E0;
    D_80075F50 = (u32)v;
    d = (f64)v;
    if (v < 0) {
        d += *(f64 *)0x202A98;
    }
    return (f32)d;
}

