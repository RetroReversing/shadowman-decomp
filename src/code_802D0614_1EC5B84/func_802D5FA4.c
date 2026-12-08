#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80104C50(void *, s32);
void func_80104DE0(s32);
void func_80104EC4(void *, s32, s32, s32);
void func_801186D0(void *, void *, s32);
s32 func_80228FE0(void *, void *);
void func_80229178(s32, void *, s32, s32);
void func_802D5F24(s32, s32);
extern u8 D_201450[];
extern u8 D_21B1A0[];
extern u8 D_8004AE40[];
extern s32 D_8007C8F4;
extern u32 D_8007C900[];
extern s32 D_8007DA60;

void func_802D5FA4(s32 arg0)
{
    u8 sp10[0x40];
    u32 sp50;
    u32 sp54;
    s32 temp_s0;
    s32 temp_v0;
    u32 var_s0;

    func_801186D0(sp10, D_21B1A0, arg0);
    temp_s0 = func_80228FE0(sp10, D_201450) & 0xFFFF;
    if (temp_s0 != 0xFFFF) {
        func_80229178(0, sp10, 1, 0x7F);
        temp_v0 = func_80104C50(D_8004AE40, temp_s0);
        func_80104EC4(&sp50, 4, 1, temp_v0);
        func_802D5F24(temp_v0, 0x45564157);
        func_802D5F24(temp_v0, 0x4D41524B);
        func_80104EC4(&sp54, 4, 1, temp_v0);
        sp54 = sp54 >> 2;
        var_s0 = 0;
        while (var_s0 < sp54) {
            func_80104EC4(&D_8007C900[var_s0], 4, 1, temp_v0);
            var_s0 += 1;
        }
        D_8007C900[var_s0] = -1;
        func_80104DE0(temp_v0);
        D_8007C8F4 = 0;
        D_8007DA60 = 0;
    }
}

