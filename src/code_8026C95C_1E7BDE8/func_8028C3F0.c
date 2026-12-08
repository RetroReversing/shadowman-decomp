#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_800459B4;
void func_8023E724(s32, s32, void *, void *);
void func_80109318(s32, void *, s32);
void func_8028C3F0(void) {
    f32 z = 0.0f;
    struct { f32 v[3]; s32 result; s32 padding[2]; } local;
    local.v[2] = z;
    local.v[1] = z;
    local.v[0] = z;
    func_8023E724(D_800459B4, 0, local.v, &local.result);
    func_80109318(-1, &local.result, 0);
}

