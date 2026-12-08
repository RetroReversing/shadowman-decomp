#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8011ACD8(f32 *d, s32 n, s32 scale, f32 *w1, f32 *w2, s32 *perm) {
    s32 i, k, j, step, half, size, mul;
    f32 c, s, tr, ti, tmp;

    for (i = 0; i < n; i++) {
        if (i < perm[i]) {
            tr = d[i * 2];
            d[i * 2] = d[perm[i] * 2];
            d[perm[i] * 2] = tr;
            tr = d[i * 2 + 1];
            d[i * 2 + 1] = d[perm[i] * 2 + 1];
            d[perm[i] * 2 + 1] = tr;
        }
    }
    size = 2;
    mul = 1;
    half = n >> 1;
    n <<= 1;
    while (half > 0) {
        f32 *p1;
        f32 *p2;
        f32 gain;
        do { k = 0; } while (0);
        if (k < mul) {
            gain = (f32)scale;
            step = size * 2;
            p2 = w2; p1 = w1;
        loop_0:
            j = k * 2;
            s = gain * *p2; c = *p1;
            do { for (; j < n; j += step) {
                tr = c * d[j + size] - s * d[j + size + 1];
                ti = c * d[j + size + 1] + s * d[j + size];
                d[j + size] = d[j] - tr;
                d[j + size + 1] = d[j + 1] - ti;
                d[j] += tr;
                d[j + 1] += ti;
            }
            p2 += half;
            p1 += half;
            k++; } while (0);
            if (k < mul) { j = k * 2; goto loop_0; }
        }
        half >>= 1;
        mul *= 2;
        size *= 2;
    }
}

