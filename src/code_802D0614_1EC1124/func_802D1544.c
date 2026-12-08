#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s8 func_8023646C(s32);
extern u8 *D_8005E9F0;
extern s32 D_8005E9FC;

s32 func_802D1544(s32 arg0) {
    s32 i;
    s32 j;
    s32 total;

    total = arg0;
    i = 0;
    if (i < *(s16 *)(D_8005E9F0 + 0x20)) {
        do {
            i++;
        } while (i < *(s16 *)(D_8005E9F0 + 0x20));
    }
    i = 0;
    for (; i < *(s16 *)(D_8005E9F0 + 0x20); i++) {

            j = 0;
            *(s32 *)(*(u8 **)(D_8005E9F0 + 8) + i * 0x28 + 0x20) = total;
            while (j < (*(s16 *)(D_8005E9F0 + 0x20) + 7) / 8) {
                *(s8 *)(*(u8 **)(*(u8 **)(D_8005E9F0 + 8) + i * 0x28 + 0x20) + j) = func_8023646C(D_8005E9FC);
                j++;
            }
            total += (*(s16 *)(D_8005E9F0 + 0x20) + 7) / 8;
}
    return total;
}

