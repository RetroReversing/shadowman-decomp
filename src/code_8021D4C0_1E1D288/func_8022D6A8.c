#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s16 time; s16 unk2; s8 v[6]; } Key6A8;
typedef struct { s16 unk0[5]; s16 a, b, c, d, e, f; } Out6A8;
extern Out6A8 D_800597B0;
void func_8022D6A8(Key6A8 *keys, s32 t)
{
    s32 n;
    s32 i;
    s32 lo;
    s32 hi;
    f32 frac;

    hi = lo = 0;
    D_800597B0.a = 0;
    D_800597B0.b = 0;
    D_800597B0.c = 0;
    D_800597B0.d = 0;
    for (i = 0; keys[i].time != 0; i++) {
    }
    n = i;
    if (t < keys[0].time) {
        lo = hi = 0;
    }
    if (t >= keys[n - 1].time) {
        lo = hi = n - 1;
    }
    for (i = 0; i < n - 1; i++) {
        if (t >= keys[i].time && t < keys[i + 1].time) {
            lo = i;
            hi = i + 1;
        }
    }
    if (hi == lo) {
        frac = 0.0f;
    } else {
        frac = (f32) (t - keys[lo].time) / (f32) (keys[hi].time - keys[lo].time);
    }
    D_800597B0.a = keys[lo].v[0] + frac * (keys[hi].v[0] - keys[lo].v[0]);
    D_800597B0.b = keys[lo].v[1] + frac * (keys[hi].v[1] - keys[lo].v[1]);
    D_800597B0.c = keys[lo].v[2] + frac * (keys[hi].v[2] - keys[lo].v[2]);
    D_800597B0.d = keys[lo].v[3] + frac * (keys[hi].v[3] - keys[lo].v[3]);
    D_800597B0.e = (keys[lo].v[4] + 8) + frac * (keys[hi].v[4] - keys[lo].v[4]);
    D_800597B0.f = (keys[lo].v[5] + 8) + frac * (keys[hi].v[5] - keys[lo].v[5]);
}

