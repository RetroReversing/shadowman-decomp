#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023B83C(u8 *arg0) {
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *temp_v1;
    u8 *e;
    u32 off;

    temp_v1 = *(u8 **)(arg0 + 0x68);
    if (temp_v1 != NULL && (*(s32 *)(*(u8 **)(temp_v1 + 0x10)) & 2)) {
        temp_a0 = *(u8 **)(arg0 + 0x64);
        temp_a1 = *(u8 **)(temp_a0 + 0x2C);
        if (temp_a1 != NULL) {
            off = *(u8 *)(*(u8 **)(temp_a1 + 4) + *(s32 *)temp_v1) * 12;
            e = (u8 *)(off + (u32)temp_a1);
            if (e[2] & 1) {
                *(s32 *)(temp_a0 + 0x18) = *(s32 *)(e + 8);
                return;
            }
            *(s32 *)(temp_a0 + 0x18) = *(s32 *)(temp_a1 + 8);
        }
    }
}

