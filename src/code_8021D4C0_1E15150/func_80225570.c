#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80118370(s32, s32);
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_8002C11C;
extern s32 D_800591E0;

void func_80225570(void)
{
    s32 temp_lo;
    D_800591E0 &= ~0x40;
    temp_lo = D_8002C110 * D_8002C112;
    func_80118370(D_8002C11C, temp_lo * 2);
}

