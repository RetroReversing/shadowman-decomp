#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80000300;
s32 func_8022D634(s32 arg0, s32 arg1)
{
    s32 v1;
    s32 a3;
    s32 a2;
    a3 = 0xF0;
    do { a2 = D_80000300; } while (0);
    if (a2 == 0) {
        a3 = 0x100;
    }
    v1 = (arg0 < 0x141) ^ 1;
    if (a3 < arg1) {
        v1 += 2;
    }
    switch (a2) {
    case 0:
        v1 += 4;
        break;
    case 1:
        break;
    case 2:
        v1 += 8;
        break;
    default:
        return v1;
    }
    return v1;
}

