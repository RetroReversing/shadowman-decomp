#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
s32 func_801046A0(s32, s32, s32, s32);
s32 func_801048A4(s32, s32);
u32 func_80104A14(s32);
s32 func_8010526C(s32, s32, u32);
extern s32 D_8004ADD8;
extern s32 D_8004ADE4;

void func_80104758(s32 arg0, s32 arg1) {
    u32 v0;
    u32 n;

    do {
        v0 = func_80104A14(arg0);
        switch (v0) {
        case 0x524E4301:
        case 0x524E5801:
            arg0 = func_801046A0(arg0, D_8004ADD8, arg1, D_8004ADE4);
            arg1 += 0x4000;
            break;
        case 0x46494C4C:
            func_801048A4(arg0, arg1);
            arg0 += 8;
            arg1 += 0x4000;
            break;
        case 0x52415721:
            n = func_80104A14(arg0 + 4);
            arg0 += 8;
            while (n & 3) n++;
            func_8010526C(arg0, arg1, n);
            arg0 += n;
            break;
        case 0x454E4421:
            return;
        }
    } while (v0 != 0x454E4421);
}

