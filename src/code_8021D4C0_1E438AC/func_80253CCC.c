#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
s32 func_80109A78(s32);
s32 func_8026E2F4(s32);
extern f32 D_80074BC0;

void func_80253CCC(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 temp_v1;
    s32 var_v0;
    u8 *temp_s0;
    u8 *temp_s1;

    temp_s1 = *(u8 **)((u8 *)arg0 + 8);
    temp_s0 = *(u8 **)(temp_s1 + 0x6C);
    temp_v1 = *(s32 *)(temp_s0 + 8);
    switch (temp_v1) {
    case 0:
        *(s32 *)(temp_s0 + 8) = 1;
        var_v0 = 4;
        if (func_8026E2F4(0x65) != 0) {
            *(f32 *)(temp_s1 + 0x1C) = *(f32 *)(temp_s0 + 4) + *(f32 *)0x2033C8;
            *(s32 *)(temp_s0 + 8) = var_v0;
        }
        return;
    case 1:
        if (*(s16 *)(temp_s1 + 0x7A) == temp_v1) {
            *(f32 *)(temp_s0 + 0) = 0.0f;
            *(f32 *)(temp_s0 + 4) = *(f32 *)(temp_s1 + 0x1C);
            *(s32 *)(temp_s0 + 0xC) = func_80109318(-1, temp_s1 + 0x24, 1);
            *(s32 *)(temp_s0 + 8) = 3;
        }
        break;
    case 3:
        temp_fv0f = D_80074BC0 * *(f32 *)0x2033CC;
        *(f32 *)(temp_s1 + 0x1C) = *(f32 *)(temp_s1 + 0x1C) + temp_fv0f;
        temp_fv0 = *(f32 *)(temp_s0 + 0) + temp_fv0f;
        temp_fv0f_2 = *(f32 *)0x2033D0;
        *(f32 *)(temp_s0 + 0) = temp_fv0;
        if (temp_fv0f_2 <= temp_fv0) {
            *(f32 *)(temp_s1 + 0x1C) = *(f32 *)(temp_s0 + 4) + temp_fv0f_2;
            func_80109A78(*(s32 *)(temp_s0 + 0xC));
            *(s32 *)(temp_s0 + 8) = 4;
        }
        break;
    }
}

