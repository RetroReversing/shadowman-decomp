#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80296BC0();
extern char D_80036D28[];

void *func_8029BC3C(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, f32 arg6, f32 arg7, s32 arg8) {
    f32 c0;
    f32 c1;
    void *temp_v0;

    temp_v0 = func_80296BC0(arg0, arg1, D_80036D28);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)temp_v0 + 0x6C) = 7;
        *(f32 *)((s8 *)temp_v0 + 0x5C) = arg2;
        *(f32 *)((s8 *)temp_v0 + 0xC) = arg4;
        c0 = *(f32 *)0x215BC0;
        c1 = *(f32 *)0x215BC4;
        *(f32 *)((s8 *)temp_v0 + 0x10) = arg7;
        *(f32 *)((s8 *)temp_v0 + 0x58) = arg6;
        *(s8 *)((s8 *)temp_v0 + 0x72) = (s8) arg8;
        *(f32 *)((s8 *)temp_v0 + 0x54) = c0;
        *(f32 *)((s8 *)temp_v0 + 0x50) = c0;
        *(volatile f32 *)((s8 *)temp_v0 + 0x4C) = c1;
        *(f32 *)((s8 *)temp_v0 + 0x4C) = arg4;
        *(f32 *)((s8 *)temp_v0 + 0x54) = arg3;
        *(f32 *)((s8 *)temp_v0 + 0x50) = arg3;
        *(s32 *)((s8 *)temp_v0 + 0x6C) = arg5;
    }
    return temp_v0;
}

