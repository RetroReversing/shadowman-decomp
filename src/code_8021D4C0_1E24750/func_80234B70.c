#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 sqrtf(f32);
void func_80234B70(f32 *v) {
    f32 n = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
    if (n != 0.0f) {
        f32 k = *(f32 *)0x202394 / sqrtf(n);
        v[0] *= k;
        v[1] *= k;
        v[2] *= k;
    } else {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = *(f32 *)0x202398;
    }
}

