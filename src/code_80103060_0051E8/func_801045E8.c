#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_80116D80(s32, s32, s32);
extern s32 func_80116EB0(void *, s32 *, s32, s32);
extern s32 D_8004AD90;

void func_801045E8(s32 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp10[6];
    sp10[0] = arg0;
    sp10[1] = arg2;
    sp10[3] = (s32) arg1;
    sp10[5] = arg3;
    func_80116EB0(&D_8004AD90, sp10, 1, arg3);
    if (arg4) {
        func_80116D80(arg3, 0, 1);
    }
}

