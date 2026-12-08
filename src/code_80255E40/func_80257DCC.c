#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void func_8026E26C(s32);
s32 func_8026E2F4(s32);
s32 func_80109318(s16, s32, s32);
typedef struct { f32 v[4]; } Quad57DCC;
extern Quad57DCC D_2037C8;
extern s32 D_80052774;
void func_80257DCC(void *arg0) {
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 var_v0;
    u8 *temp_s0;
    u8 *temp_s1;
    Quad57DCC q = D_2037C8;
    temp_s1 = *(u8 **)((u8 *)arg0 + 8);
    temp_s0 = *(u8 **)(temp_s1 + 0x6C);
    switch (*(s32 *)temp_s0) {
    case 0:
        *(s32 *)(temp_s0 + 4) = *(s16 *)(temp_s1 + 0x7A);
        *(s16 *)(temp_s1 + 0x7A) = 0;
        if (func_8026E2F4(0x5E) != 0) {
            *(f32 *)(temp_s1 + 0x28) = *(f32 *)(temp_s1 + 0x28) + *(f32 *)0x2037D8;
            *(s32 *)(temp_s0 + 0) = 4;
            return;
        }
        *(f32 *)(temp_s0 + 8) = q.v[*(s32 *)(temp_s0 + 4)];
        {
            f32 pos = *(f32 *)(temp_s1 + 0x28);
            *(s32 *)(temp_s0 + 0) = 1;
            *(f32 *)(temp_s0 + 0x10) = pos;
        }
        return;
    case 1:
        if (*(s16 *)(temp_s1 + 0x7A) == 1) {
            func_8026E26C(0x5E);
            *(f32 *)(temp_s0 + 0xC) = 0.0f;
            *(s32 *)(temp_s0 + 0) = 2;
        }
        return;
    case 2:
        *(f32 *)(temp_s0 + 8) = *(f32 *)(temp_s0 + 8) - *(f32 *)0x2037DC;
        if (*(f32 *)(temp_s0 + 8) < 0.0f) {
            *(s32 *)(temp_s0 + 0) = 3;
            *(f32 *)(temp_s0 + 8) = 0.0f;
            func_80109318(0x1C6, (s32)(temp_s1 + 0x24), 0);
            func_80109318(*(u16 *)(temp_s0 + 6) + 0x1C5, (s32)(temp_s1 + 0x24), 0);
        }
        return;
    case 3:
        var_v0 = *(s32 *)((u8 *)&D_80052774 + 0);
        if (var_v0 != 0) {
            f32 c0 = *(f32 *)0x2037E0;
            f32 c1 = *(f32 *)0x2037E4;
            f32 c2 = *(f32 *)0x2037E8;
            do {
                temp_fv0f = (c0 - *(f32 *)(temp_s0 + 0xC)) * c1;
                temp_fv0f_2 = *(f32 *)(temp_s0 + 8);
                if (temp_fv0f_2 < temp_fv0f) {
                    *(f32 *)(temp_s0 + 8) = temp_fv0f_2 + c2;
                } else {
                    *(f32 *)(temp_s0 + 8) = temp_fv0f;
                }
                var_v0 -= 1;
                *(f32 *)(temp_s0 + 0xC) = *(f32 *)(temp_s0 + 0xC) + *(f32 *)(temp_s0 + 8);
            } while (var_v0 != 0);
        }
        if (*(f32 *)(temp_s0 + 0xC) > *(f32 *)0x2037EC) {
            *(f32 *)(temp_s0 + 0xC) = *(f32 *)0x2037EC;
            *(s32 *)(temp_s0 + 0) = 4;
            func_80109318(0x1C7, (s32)(temp_s1 + 0x24), 0);
        }
        *(f32 *)(temp_s1 + 0x28) = *(f32 *)(temp_s0 + 0x10) + *(f32 *)(temp_s0 + 0xC);
        break;
    }
}

