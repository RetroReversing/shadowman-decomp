#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_00102A20;

f32 func_8011BBC0(f32 x)
{
    f32 ax;
    f32 sum;
    f32 term;
    f32 prev;
    s32 n;
    s32 i;

    ax = fabsf(x);
    if (ax < *(f32 *)0x102A24) {
        return *(f32 *)0x102A28;
    }
    n = (s32)(ax * *(f32 *)0x102A2C);
    if (n > 0x400) {
        if (x >= 0.0f) {
            return D_00102A20;
        }
        return 0.0f;
    }
    ax -= (f32)n * *(f32 *)0x102A30;
    sum = *(f32 *)0x102A34;
    term = sum;
    i = 1;
    do {
        term *= ax / (f32)i;
        prev = sum;
        sum += term;
        i++;
    } while (sum != prev);
    while (n != 0) {
        n--;
        sum += sum;
    }
    if (x >= 0.0f) {
        return sum;
    }
    return *(f32 *)0x102A38 / sum;
}

