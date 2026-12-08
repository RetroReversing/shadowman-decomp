#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_8002D174;
extern f32 D_8002D178[];
void func_80229114(s32 arg0) {
    f32 f;
    u32 v;
    u32 *p;
    if (arg0 >= 0) {
        f = (f32)arg0 * D_8002D178[1];
        p = &D_8002D174;
        if (!(*(f32 *)0x201D78 <= f)) {
            v = (s32)f;
        } else {
            v = (s32)(f - *(f32 *)0x201D78) | 0x80000000;
        }
        *p = v;
    }
}

