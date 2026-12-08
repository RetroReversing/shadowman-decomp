#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s8 func_802BA180();
extern f32 D_216B9C[];

void func_802BA1E4(void *arg0, s32 arg1, void *arg2) {
    s32 sp10;
    void *temp_a1;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_fv0f;

    temp_a1 = *(void **)((u8 *)arg2 + 8);
    if (temp_a1 != NULL) {
        if (*(s16 *)((u8 *)arg2 + 0x52) == 2) {
            temp_fv0f = (s32) *(f32 *)((u8 *)arg2 + 0x28);
            temp_a0 = temp_fv0f - 1;
            if (temp_a0 >= 0xA) {
                var_fv0 = 0.0f;
            } else if (temp_fv0f > 0) {
                var_fv0 = D_216B9C[temp_a0];
            } else {
                goto block_6;
            }
        } else {
block_6:
            var_fv0 = *(f32 *)(*(s32 *)((u8 *)temp_a1 + 8) + *(s32 *)((u8 *)arg2 + 0x44) * 0x50 + 0x10);
        }
        sp10 = (s32) var_fv0;
        *(u16 *)((u8 *)arg0 + 0x1C) = (u16)(*(u16 *)((u8 *)arg0 + 0x1C) + ((u16 *)&sp10)[1]);
        *(u8 *)((u8 *)arg0 + 0x55) = *(u8 *)((u8 *)arg2 + 0x53);
        *(s8 *)((u8 *)arg0 + 0x56) = func_802BA180(*(s16 *)((u8 *)arg2 + 0x52), temp_a1);
    }
}

