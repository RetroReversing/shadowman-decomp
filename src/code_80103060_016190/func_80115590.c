#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80000308;
s32 func_801176C0(s32);
s32 func_80115590(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
    if (*(vu32*)0xA4600010 & 3) { do {} while (*(vu32*)0xA4600010 & 3); }
    *(volatile s32*)0xA4600000=func_801176C0(arg2);
    *(vu32*)0xA4600004=(D_80000308|arg1)&0x1FFFFFFF;
    switch(arg0) {
    case 0: *(volatile s32*)0xA460000C=arg3-1; break;
    case 1: *(volatile s32*)0xA4600008=arg3-1; break;
    default:return -1;
    }
    return 0;
}

