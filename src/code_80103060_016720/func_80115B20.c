#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801176C0();
s32 func_80116750();
s32 func_80115B00();
extern char D_00102550[];
extern char D_00102554[];
extern vs32 D_A4040000;

s32 func_80115B20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 7) {
        func_80116750(D_00102550, D_00102554, 0x3A);
    }
    if (arg2 & 7) {
        func_80116750(D_00102550, D_00102554, 0x3B);
    }
    if (arg3 & 7) {
        func_80116750(D_00102550, D_00102554, 0x3C);
    }
    if (func_80115B00() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = arg1;
    *(vs32 *)0xA4040004 = func_801176C0(arg2);
    if (arg0 == 0) {
        *(vs32 *)0xA404000C = arg3 - 1;
    } else {
        *(vs32 *)0xA4040008 = arg3 - 1;
    }
    return 0;
}

