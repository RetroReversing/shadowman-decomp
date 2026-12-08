#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad[0x18]; f32 x, y, z; } ScaleVector;
extern s32 D_8007DB88;

void func_80297174(ScaleVector *vec, f32 factor) {
    s32 ticks = (s32)(*(f32 *)((s8 *)&D_8007DB88 + 4) * *(f32 *)0x2158F8);
    s32 count = ticks / 10;
    f32 fraction = (f32)ticks * *(f32 *)0x2158FC;
    f32 scale = factor;
    f32 x, y, z, blend;
    s32 i;

    for (i = 1; i < count; i++) {
        scale *= factor;
    }
    x = vec->x * scale;
    y = vec->y * scale;
    z = vec->z * scale;
    blend = (*(f32 *)0x215900 - factor) * fraction;
    vec->x = x;
    vec->z = z;
    vec->y = y;
    vec->x -= vec->x * blend;
    vec->y -= vec->y * blend;
    vec->z -= vec->z * blend;
}

