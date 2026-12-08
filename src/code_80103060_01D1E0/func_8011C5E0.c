#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f64 func_8011C5E0(f64 x) {
    f64 sum;
    f64 old;
    f64 z;
    f64 term;
    f64 one;
    f64 ret;
    s32 n;

    ret = *(f64 *)0x102BC0;
    if (!(x < ret) && x != ret) {
        {
            f64 limit = *(f64 *)0x102BC8;

            sum = ret;
            if (limit <= x) {
                do {
                    x *= *(f64 *)0x102BD0;
                    sum += *(f64 *)0x102BD8;
                } while (limit <= x);
            }
        }
        one = *(f64 *)0x102BE0;
        if (x < one) {
            do {
                x *= 2.0;
                sum -= *(f64 *)0x102BE8;
            } while (x < one);
            one = *(f64 *)0x102BF0;
        }
        z = (x - one) / (x + one);
        term = 2.0 * z;
        z *= z;
        n = 1;
        do {
            f64 d = term / n;

            term *= z;
            old = sum;
            sum += d;
            n += 2;
        } while (sum != old);
        ret = sum;
    }
    return ret;
}

