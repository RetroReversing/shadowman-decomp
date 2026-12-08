#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8011B7E0(f32, f32);
s32 func_8025D960();
s32 func_80296A04();
void *func_80296BC0();
f32 sqrtf(f32);
extern char D_80036C70[];

void *func_802A1A98(s32 arg0, void *arg1, void *arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fa2;
    void *temp_v0;

    temp_v0 = func_80296BC0(arg0, 0, D_80036C70);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)temp_v0 + 0x6C) = arg3;
        *(f32 *)((s8 *)temp_v0 + 0x5C) = arg5;
        *(s8 *)((s8 *)temp_v0 + 0x73) = 0;
        *(s32 *)((s8 *)temp_v0 + 0x58) = 0;
        temp_fv0 = (f32) func_80296A04(arg3);
        *(f32 *)((s8 *)temp_v0 + 0x50) = temp_fv0;
        *(f32 *)((s8 *)temp_v0 + 0x54) = temp_fv0;
        *(f32 *)((s8 *)temp_v0 + 0x4C) = arg4;
        func_8025D960(arg1);
        temp_fa1 = *(f32 *)((s8 *)arg1 + 0);
        temp_fv0_2 = *(f32 *)((s8 *)arg1 + 8);
        temp_fs0 = *(f32 *)0x215F98;
        *(f32 *)((s8 *)temp_v0 + 0x24) = (f32) ((func_8011B7E0(sqrtf((temp_fa1 * temp_fa1) + (temp_fv0_2 * temp_fv0_2)), temp_fa1) * temp_fs0) + *(f32 *)((s8 *)arg2 + 0));
        *(f32 *)((s8 *)temp_v0 + 0x28) = (f32) ((func_8011B7E0(*(f32 *)((s8 *)arg1 + 0), *(f32 *)((s8 *)arg1 + 8)) * temp_fs0) + *(f32 *)((s8 *)arg2 + 4));
        temp_fa2 = *(f32 *)((s8 *)arg2 + 8);
        *(f32 *)((s8 *)temp_v0 + 0x60) = *(f32 *)0x215F9C;
        *(u8 *)((s8 *)temp_v0 + 0x72) |= 4;
        *(u8 *)((s8 *)temp_v0 + 0x68) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x69) = 0xFF;
        *(u8 *)((s8 *)temp_v0 + 0x6A) = 0xFF;
        *(f32 *)((s8 *)temp_v0 + 0x2C) = temp_fa2;
    }
    return temp_v0;
}

