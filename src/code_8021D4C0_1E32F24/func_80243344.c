#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8024319C(void);
extern s32 D_8002D420;
extern s32 D_8002D424;
extern s32 D_8002D488;
extern s32 D_800458F0;
extern s32 D_80045C40;
extern s32 D_800753E4;
extern void *D_80075510;
extern s32 D_80075518;
extern s32 D_800755F8;
extern u8 D_8007DB9B;

s32 func_80243344(void)
{
    s32 r;
    s32 ret;
    u16 *tbl;

    ret = 0;
    r = func_8024319C();
    if (r == 1) {
        if (D_800458F0 != 0) {
            if (D_80045C40 & 0x400) {
                D_80045C40 = D_80045C40 & ~0x400;
                ret = 1;
            }
            return ret;
        }
        if (D_8007DB9B != 0) {
            goto done;
        }
        if (D_800755F8 == 0 && D_800753E4 != 6) {
            tbl = (u16 *)&D_80075518;
            if (!(tbl[0xE] & 4) && D_8002D488 == 0 && !(D_8002D420 & 0x8000)
                && *(s16 *)((s8 *)D_80075510 + 0x16) != r
                && (D_8002D424 & 0x400)
                && (u32)(tbl[2] - 0x76) >= 3U) {
                ret = 1;
            }
        }
    }
done:
    return ret;
}

