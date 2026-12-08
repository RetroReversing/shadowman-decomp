#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_80045930[];
extern s8 D_8007AFE2;
extern u8 *D_8007AFF8;
extern u8 *D_8006A4FC;
extern s16 D_8004EC20;
extern s8 D_8004EC80;
void func_8027003C(void);
void func_8027006C(void);
void func_8027206C(s32, s32, s32);
void func_8026F6BC(s32);

void func_8028AC90(s32 arg0) {
    u8 *base;
    s32 t;

    func_8027003C();
    base = D_80045930;
    *(s32 *)(base + 0x120) = arg0;
    t = *(s32 *)(D_8007AFF8 + 0x10C);
    D_8007AFE2 = 0;
    *(s32 *)(base + 0x124) = t;
    *(s32 *)(D_8006A4FC + 0x24) = 0;
    *(s32 *)(D_8006A4FC + 0x28) = 0;
    *(s32 *)(D_8006A4FC + 0x2C) = 0;
    func_8027206C(0x16, 0, t);
    *(s32 *)(D_8007AFF8 + 0x44) = ((*(s32 *)(D_8007AFF8 + 0x44) | 0x22008) & ~0x80 | 0x10010) & ~2 | 0x2000000;
    *(s32 *)(D_8007AFF8 + 0x44) &= 0xF7FFFFFF;
    D_8004EC20 = -1;
    D_8004EC80 = 0;
    func_8026F6BC(0x2D);
    func_8026F6BC(0x2C);
    func_8027006C();
}

