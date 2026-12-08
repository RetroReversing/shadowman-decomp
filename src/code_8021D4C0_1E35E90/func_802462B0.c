#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 v[6]; } S462A;
typedef struct { f32 v[4]; } S462B;
typedef struct {
    s32 f0; s32 f4; s32 f8; S462A fC; S462B f24; s32 f34; s32 f38;
    s32 f3C; s32 f40; s32 f44; s32 f48; s32 f4C; s32 f50;
} S462Src;
typedef struct {
    s32 f0; s32 f4; s32 f8; s32 fC; S462A f10; S462B f28; s32 f38; s32 f3C;
    s32 f40; s32 f44; s32 f48; s32 f4C; s32 f50; s32 f54; s32 f58;
} S462Dst;
extern s32 D_8002D480;
extern s32 D_8002D4B8[];
extern S462Dst D_800707A8[];
s32 func_80246610(s32, s16);
s16 func_8023648C(s32);
void func_80246460(void *, s32);
s8 *func_8011BA20(s8 *, s8, s32);
s32 func_80104DE0(void *);

void func_802462B0(void *arg0) {
    S462Src src;
    S462Dst *result;
    S462Dst *dst;
    s32 handle;
    s32 i;

    result = NULL;
    *(S462Dst **)((s8 *)arg0 + 8) = NULL;
    handle = func_80246610(*(s32 *)((s8 *)arg0 + 0x10), *(s16 *)((s8 *)arg0 + 0x14));
    if (handle != 0) {
        i = D_8002D480;
        D_8002D480 += func_8023648C(handle);
        result = D_800707A8;
        for (; i < D_8002D480; i++) {
            func_80246460(&src, handle);
            dst = &D_800707A8[i];
            func_8011BA20((s8 *)dst, 0, 0x54);
            dst->f0 = src.f0;
            dst->f4 = 0;
            dst->fC = src.f4;
            dst->f10 = src.fC;
            dst->f28 = src.f24;
            dst->f3C = src.f38;
            dst->f38 = src.f34;
            dst->f40 = D_8002D4B8[src.f8];
            dst->f44 = src.f3C;
            dst->f48 = src.f40;
            dst->f4C = src.f44;
            dst->f50 = src.f48;
            dst->f54 = src.f4C;
            dst->f58 = src.f50;
        }
        func_80104DE0((void *)handle);
    }
    *(S462Dst **)((s8 *)arg0 + 8) = result;
}

