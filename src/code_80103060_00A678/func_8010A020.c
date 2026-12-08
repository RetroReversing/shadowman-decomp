#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_8001E5B0[];
void func_8010A020(s32 arg0, s32 arg1)
{
    char *base;
    if (((u16)arg0) < 0x1FF) {
        base = D_8001E5B0;
        *(s32 *)(base + ((s16)arg0) * 12 + 8) = arg1;
    }
}

