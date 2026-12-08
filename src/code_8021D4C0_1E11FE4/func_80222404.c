#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8011BA20(void *, u32, u32);
void osCreateMesgQueue(void *, void *, s32);
void func_801069C0(void *, s32, s32, s32);
void func_80116EB0(void *, void *, s32);
extern u8 D_222258[];
extern u8 D_80058EF0[];
extern u8 D_80058F08[];

void func_80222404(void) {
    u8 *s0;
    u8 *s2;

    s2 = D_80058EF0;
    func_8011BA20(s2, 0, 0x18);
    *(s32 *)(s2 + 0) = 1;
    *(s32 *)(s2 + 0xC) = 2;
    func_8011BA20(D_80058F08, 0, 0x1C8);
    s0 = D_80058F08 + 0x114;
    osCreateMesgQueue(s0, D_80058F08 + 0x12C, 0x14);
    func_801069C0(D_222258, 0x100, 0x78, 8);
    func_80116EB0(s0, s2, 1);
    func_80116EB0(s0, s2 + 0xC, 1);
    *(s8 *)(D_80058F08 + 0x17D) = 1;
}

