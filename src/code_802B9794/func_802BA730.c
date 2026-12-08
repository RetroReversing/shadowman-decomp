#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern void func_8023DF7C(void *, void *, s32, s32, s32, s32);
extern s32 D_8002D420;
extern u32 D_800751A8;
extern u8 D_80075518[];
extern u8 D_80075568[];
void func_802BA730(void) {
    if (D_800751A8 >= 3) {
        if ((D_8002D420 & 0x68) == 0x28) {
            func_8023DF7C(D_80075568, D_80075518, 0x33, 0x28, 0x28, 2);
        } else if (D_8002D420 & 0x1000000) {
            func_8023DF7C(D_80075568, D_80075518, 0x33, 0x28, 0x28, 2);
        }
    }
}

