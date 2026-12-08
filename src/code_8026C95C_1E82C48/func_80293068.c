#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec80293068;
f32 func_80292E80(s32, s32, s32, f32);

void func_80293068(Vec80293068 *points, s32 n, s32 arg2, s32 k, Vec80293068 *out, s32 count) {
    f32 t;
    f32 step;
    f32 weight;
    s32 i;
    s32 j;

    t = 0.0f;
    step = (f32)(n - k + 2) / (f32)(count - 1);
    for (i = 0; i < count - 1; i++) {
        out[i].x = out[i].y = out[i].z = 0.0f;
        for (j = 0; j <= n; j++) {
            weight = func_80292E80(j, k, arg2, t);
            out[i].x += points[j].x * weight;
            out[i].y += points[j].y * weight;
            out[i].z += points[j].z * weight;
        }
        t += step;
    }
    out[count - 1] = points[n];
}

