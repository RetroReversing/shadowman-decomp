#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 a, b, c; } V3;
s32 func_80109318(s32, void *, s32);
s32 func_8023204C(f32, f32, s32);
s32 func_8025BF10(void *);
s32 func_80266D74(s32, void *);
s32 func_8026E4CC(void *, s32);
extern s32 D_24AB48;
extern s32 D_80052770;
extern f32 D_8005E9E0;
extern s32 D_8007338C;
extern f32 D_80074BC0;
void func_8024E1F8(void *arg0) {
    char *s0;
    char *s1;
    s32 v1, v0;
    f32 fv0, fa1;
    s0 = *(char **)((char *)arg0 + 8);
    s1 = *(char **)(s0 + 0x6C);
    v1 = *(s32 *)s1;
    if (v1 == 0) {
        *(V3 *)(s1 + 4) = *(V3 *)(s0 + 0x24);
        return;
    }
    v0 = v1 + *(s32 *)((char *)&D_80052770 + 4);
    *(s32 *)s1 = v0;
    if (v0 >= 6) {
        if ((u32)(*(u16 *)((char *)arg0 + 0x14) - 0x3A) < 2U) {
            D_8007338C = 0x39;
            func_80266D74(2, &D_24AB48);
        }
        {
        f32 g = D_80074BC0;
        f32 o = *(f32 *)(s0 + 0x28);
        fv0 = *(f32 *)(s0 + 0x10) - g;
        fa1 = o + fv0;
        }
        *(f32 *)(s0 + 0x10) = fv0;
        *(f32 *)(s0 + 0x28) = fa1;
        if ((func_8023204C(*(f32 *)(s0 + 0x24), fa1, *(s32 *)(s0 + 0x2C)) != 0) && (*(f32 *)(s0 + 0x28) < D_8005E9E0)) {
            *(V3 *)(s0 + 0x24) = *(V3 *)(s1 + 4);
            func_8026E4CC(s0, 0);
            func_80109318(0x151, s0 + 0x24, 0);
            func_8025BF10(arg0);
        }
    }
    if (*(s32 *)s1 >= 0x12D) {
        *(V3 *)(s0 + 0x24) = *(V3 *)(s1 + 4);
        func_8026E4CC(s0, 0);
        func_8025BF10(arg0);
    }
}

