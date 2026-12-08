#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void func_8026E26C(s32);
s32 func_8026E2F4(s32);
extern s32 D_80052774;
void func_80258000(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 temp_v1;
    s32 var_v0;
    u8 *temp_s0;
    u8 *temp_s1;
    f32 pos;
    temp_s1 = *(u8 **)((u8 *)arg0 + 8);
    temp_s0 = *(u8 **)(temp_s1 + 0x6C);
    temp_v1 = *(s32 *)(temp_s0 + 0);
    switch (temp_v1) {
    case 0:
        if (func_8026E2F4(0x62) != 0) {
            *(f32 *)(temp_s1 + 0x2C) = *(f32 *)(temp_s1 + 0x2C) - *(f32 *)0x2037F0;
            *(s32 *)(temp_s0 + 0) = 3;
            return;
        }
        pos = *(f32 *)(temp_s1 + 0x2C);
        *(s16 *)(temp_s1 + 0x7A) = 0;
        *(s32 *)(temp_s0 + 0) = 1;
        *(f32 *)(temp_s0 + 0xC) = pos;
        return;
    case 1:
        if (*(s16 *)(temp_s1 + 0x7A) == temp_v1) {
            func_8026E26C(0x62);
            *(s32 *)(temp_s0 + 0) = 2;
            {
                f32 z = 0.0f;
                *(f32 *)(temp_s0 + 8) = z;
                *(f32 *)(temp_s0 + 4) = z;
            }
        }
        return;
    case 2:
        var_v0 = *(s32 *)((u8 *)&D_80052774 + 0);
        if (var_v0 != 0) {
            f32 c0 = *(f32 *)0x2037F4;
            f32 c1 = *(f32 *)0x2037F8;
            f32 c2 = *(f32 *)0x2037FC;
            do {
                temp_fv0f = (c0 - *(f32 *)(temp_s0 + 8)) * c1;
                temp_fv0 = *(f32 *)(temp_s0 + 4);
                if (temp_fv0 < temp_fv0f) {
                    *(f32 *)(temp_s0 + 4) = temp_fv0 + c2;
                } else {
                    *(f32 *)(temp_s0 + 4) = temp_fv0f;
                }
                var_v0 -= 1;
                *(f32 *)(temp_s0 + 8) = *(f32 *)(temp_s0 + 8) + *(f32 *)(temp_s0 + 4);
            } while (var_v0 != 0);
        }
        temp_fv0f_2 = *(f32 *)(temp_s0 + 8);
        if (temp_fv0f_2 > *(f32 *)0x203800) {
            *(f32 *)(temp_s0 + 8) = *(f32 *)0x203800;
            *(s32 *)(temp_s0 + 0) = 4;
        }
        *(f32 *)(temp_s1 + 0x2C) = *(f32 *)(temp_s0 + 0xC) - *(f32 *)(temp_s0 + 8);
        break;
    }
}

