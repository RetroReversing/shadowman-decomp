#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_1060D0[];
extern s32 D_800285C4;
extern s32 D_8004AEB0;
extern s32 D_8004AEB8;
extern s32 D_8004AF34;
void osCreateMesgQueue(void *, void *, s32);
void osViSetEvent(void *, s32, s32);
void func_80116FE0(s32, void *, s32);
s32 func_801069C0(void *, s32, s32, s32);

void func_80105AB0(void) {
    s8 *base;
    void *temp_s0;
    base = (s8 *)&D_8004AEB8;
    temp_s0 = base + 0x14;
    D_8004AEB0 = 0;
    *(s32 *)(base + 0xC) = 0;
    *(s32 *)(base + 0x8) = 0;
    *(s32 *)(base + 0x0) = 0;
    *(s32 *)(base + 0x4) = 0;
    *(s32 *)(base + 0x10) = 0;
    osCreateMesgQueue(temp_s0, base + 0x2C, 0x14);
    func_80116FE0(4, temp_s0, 1);
    func_80116FE0(9, temp_s0, 0);
    func_80116FE0(0xE, temp_s0, 3);
    osViSetEvent(temp_s0, 2, 1);
    if (D_800285C4 != 0) {
        while (1) {}
    }
    D_8004AF34 = func_801069C0(D_1060D0, 0x200, 0x7E, 4);
}

