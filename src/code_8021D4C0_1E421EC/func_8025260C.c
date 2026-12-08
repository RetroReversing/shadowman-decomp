#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109918(void *, s32, s32);
s32 func_80109318(s32, s32 *, s32, void *);
s32 func_80109A1C(void);
extern s32 D_8007558C;

typedef struct { s32 w0, w1, w2; } Words3;

void func_8025260C(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 var_v1;
    u8 *temp_a3;
    u8 *temp_s0;
    u8 *temp;
    s32 *temp2;

    temp_a3 = *(u8 **)((u8 *)arg0 + 8);
    temp_s0 = *(u8 **)(temp_a3 + 0x6C);
    *(Words3 *)(temp_s0 + 0x10) = *(Words3 *)(temp_a3 + 0x24);
    switch (*(s32 *)temp_s0) {
    case 0:
        *(Words3 *)(temp_s0 + 4) = *(Words3 *)(temp_a3 + 0x24);
        *(s32 *)(temp_s0 + 0x20) = 0;
        *(s32 *)temp_s0 = 1;
        return;
    case 1:
        var_v1 = 0;
        if (*(s16 *)(temp_a3 + 0x7A) == 1) {
            temp_v0 = *(s32 *)(temp_s0 + 0x20) ^ 1;
            *(s32 *)(temp_s0 + 0x20) = temp_v0;
            if (temp_v0 == 0) {
                var_v1 = 0x190;
            }
            *(s32 *)(temp_s0 + 0x1C) = var_v1;
            *(s32 *)temp_s0 = 2;
            *(s16 *)(temp_a3 + 0x7A) = 0;
            func_80109318(-1, &D_8007558C, 0, temp_a3);
            *(s32 *)(temp_s0 + 0x24) = func_80109918(temp_a3 + 0x24, 0x7F, 0x1BD);
        }
        return;
    case 2:
        if (*(s32 *)(temp_s0 + 0x20) == 0) {
            temp_a0 = *(s32 *)(temp_s0 + 0x1C);
            temp_a0 = temp_a0 - 1;
            *(s32 *)(temp_s0 + 0x1C) = temp_a0;
            *(f32 *)(temp_a3 + 0x24) = *(f32 *)(temp_s0 + 4) + (f32)((temp_a0 * 0x47B) / 400);
            if (*(s32 *)(temp_s0 + 0x1C) != 0) {
                return;
            }
            *(s32 *)temp_s0 = 1;
            temp_a0 = *(s32 *)(temp_s0 + 0x24);
            if (temp_a0 != 0) {
                func_80109A1C();
                *(s32 *)(temp_s0 + 0x24) = 0;
            }
        } else {
            temp_a0_2 = *(s32 *)(temp_s0 + 0x1C) + 1;
            *(s32 *)(temp_s0 + 0x1C) = temp_a0_2;
            *(f32 *)(temp_a3 + 0x24) = *(f32 *)(temp_s0 + 4) + (f32)((temp_a0_2 * 0x47B) / 400);
            if (*(s32 *)(temp_s0 + 0x1C) == 0x190) {
                *(s32 *)temp_s0 = 1;
                temp_a0 = *(s32 *)(temp_s0 + 0x24);
                if (temp_a0 != 0) {
                    func_80109A1C();
                    *(s32 *)(temp_s0 + 0x24) = 0;
                }
            }
        }
        break;
    }
}

