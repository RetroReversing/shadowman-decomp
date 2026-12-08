#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
f32 func_8023F2B0(f32, f32);

void func_8023F678(f32 *q, f32 *out, f32 t)
{
    f32 x, y, z, w;
    f32 one;
    f32 s;
    f32 a, b, k;

    if (t <= 0.0f) {
        out[0] = *(f32 *)0x2026A8;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[3] = 0.0f;
        return;
    }
    one = *(f32 *)0x2026AC;
    if (t >= one) {
        out[0] = q[0];
        out[1] = q[1];
        out[2] = q[2];
        out[3] = q[3];
        return;
    }
    x = q[0];
    do {
        y = q[1];
        z = q[2];
        w = q[3];
    } while (0);
    if (x < 0.0f) {
        x = -x;
        do {
            y = -y;
            z = -z;
            w = -w;
        } while (0);
    }
    s = one - x * x;
    if (s > *(f32 *)0x2026B0) {
        a = func_8023F2B0(s, t);
        b = func_8023F2B0(s, one - t);
        k = one / sqrtf(b * b + a * a + 2.0f * b * a * x);
        b *= k;
        a *= k;
    } else {
        b = one - t;
        a = t;
    }
    out[0] = x * a + b;
    out[1] = y * a;
    out[2] = z * a;
    out[3] = w * a;
}

