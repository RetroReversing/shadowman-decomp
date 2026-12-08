#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80116790(void *, s32, s32 *, s32, void *, s32);
s32 func_801171A0(void *);
s32 func_8011BA20(s32 *, s32, s32);
s32 osCreateMesgQueue(void *, void *, s32);
extern s32 D_10635C;
extern s32 D_8004AF40;
void func_801061A0(void) {
    s32 *base = &D_8004AF40;
    base[0x4B8 / 4] = 0x96;
    base[0x100 / 4] = 0xDEADBEEF;
    osCreateMesgQueue((s8 *)base + 0x338, (s8 *)base + 0x350, 0x5A);
    func_8011BA20(base, 0xC9, 0x100);
    func_80116790((s8 *)base + 0x108, 0x63, &D_10635C, 0, (s32 *)((s8 *)base + 0x100), 0x7D);
    func_801171A0((s8 *)base + 0x108);
}

