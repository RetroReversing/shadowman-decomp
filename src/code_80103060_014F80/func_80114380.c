#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8004EE28[];
extern u8 D_8004EDEC;
extern s32 D_8004EDF0[];
typedef struct { u8 b[8]; } Buf8;

void func_80114380(u8 arg0)
{
    Buf8 pat;
    s32 i;
    s32 *p;
    u8 *dst;
    u8 *cnt;
    s32 *q;

    i = 14;
    p = D_8004EE28;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);
    q = D_8004EDF0;
    q[15] = 1;
    dst = (u8 *)q;
    i = 0;
    cnt = &D_8004EDEC;
    pat.b[0] = 0xFF;
    pat.b[1] = 1;
    pat.b[2] = 3;
    pat.b[3] = arg0;
    pat.b[4] = 0xFF;
    pat.b[5] = 0xFF;
    pat.b[6] = 0xFF;
    pat.b[7] = 0xFF;
    while (i < *cnt) {
        *(Buf8 *)dst = pat;
        dst += 8;
        i++;
    }
    *dst = 0xFE;
}

