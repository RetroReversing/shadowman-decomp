#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023EE74(f32 *q, f32 *m)
{
    f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    f32 w = q[3];
    f32 xx = x * x;
    f32 yy = y * y;
    f32 zz = z * z;
    f32 ww = w * w;

    m[0] = xx + yy - zz - ww;
    m[4] = xx - yy + zz - ww;
    m[1] = 2.0f * (y * z - w * x);
    m[3] = 2.0f * (y * z + w * x);
    m[6] = 2.0f * (w * y - z * x);
    m[2] = 2.0f * (w * y + z * x);
    m[5] = 2.0f * (z * w - y * x);
    m[7] = 2.0f * (z * w + y * x);
    m[8] = xx - yy - zz + ww;
}

