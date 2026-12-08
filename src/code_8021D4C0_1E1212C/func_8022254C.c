#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80116EB0(void *, void *, s32);
extern u8 D_8002C270;
extern u8 D_8002C271;
extern s8 D_800590E0;
extern s8 D_80059118;

void func_8022254C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *__base_D_80059118;
    s8 *p;
    s8 *base;

    base = &D_800590E0;
    if (*(s32 *)(base + 8) < *(s32 *)(base + 0x10)) {
        D_8002C270 = 1;
        do { __base_D_80059118 = &D_80059118;
 p = __base_D_80059118 + (D_8002C271 << 4);
        *(s32 *)(p + 8) = arg2;
        *(s32 *)(p + 0) = arg0;
        *(s32 *)(p + 4) = arg1;
        *(s32 *)(p + 0xC) = arg3;
        func_80116EB0(base, p, 0); } while (0);
        D_8002C271 = (D_8002C271 + 1) & 7;
    }
}

