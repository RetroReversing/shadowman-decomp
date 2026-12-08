#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_802A65D0(void *arg0, f32 arg1, f32 arg2) {
    f32 a, b, c, d, e;
    a = *(f32 *)((char *)arg0 + 0x30);
    if (a == 0.0f) {
        return 0.0f;
    }
    b = *(f32 *)((char *)arg0 + 0x2C);
    c = b * arg2;
    if (c <= a) {
        e = a - c;
        d = b - c;
        if (d != 0.0f) {
            return arg1 * (*(f32 *)0x2162C0 - (e / d));
        }
        return arg1 * (*(f32 *)0x2162C4 - e);
    }
    return arg1;
}

