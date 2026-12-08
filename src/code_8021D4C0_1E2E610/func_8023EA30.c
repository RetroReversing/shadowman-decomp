#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023EA30(s8 *out, f32 *m, s16 n, s8 *in) {
    f32 v[3];
    f32 a, b, c;
    s16 i;
    s16 t;

    for (i = 0; i < n; ) {
        a = in[0];
        v[0] = a;
        b = in[1];
        v[1] = b;
        c = in[2];
        v[2] = c;
        v[0] = a * m[0] + b * m[1] + c * m[2];
        v[1] = a * m[3] + b * m[4] + c * m[5];
        v[2] = a * m[6] + b * m[7] + c * m[8];
        t = i + 1;
        i = t;
        in += 8;
        out[0] = v[0];
        out[1] = v[1];
        out[2] = v[2];
        out += 8;
    }
}

