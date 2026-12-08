#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
static __inline__ u16 __repair_inline(u16 a) { return a; }
extern s32 func_80113AD0(u16);
extern void func_80109318(s16, s32, s32);
extern u16 D_80052776;
extern s32 D_80074BF4;

void func_8010954C(void *arg0) {
    s16 temp_v0;
    s32 temp_ret;
    u16 temp_a0;
    u8 *temp_s0;

    if (D_80074BF4 & 1) {
        temp_s0 = (u8 *)arg0 + 8;
        temp_a0 = __repair_inline(*(s16 *)(temp_s0 + 4));
        if (*(s16 *)(temp_s0 + 4) == *(s16 *)(temp_s0 + 6)) {
            *(s16 *)(temp_s0 + 4) = 0;
            temp_ret = func_80113AD0(temp_a0);
            if ((s32) temp_s0[0xE] >= (temp_ret % 255)) {
                func_80109318(*(s16 *)(temp_s0 + 0xC), *(s32 *)((u8 *)arg0 + 8), 0);
            }
        } else {
            temp_v0 = temp_a0 + D_80052776;
            *(s16 *)(temp_s0 + 4) = temp_v0;
            if (*(s16 *)(temp_s0 + 6) < temp_v0) {
                *(s16 *)(temp_s0 + 4) = (s16) *(u16 *)(temp_s0 + 6);
            }
        }
    }
}

