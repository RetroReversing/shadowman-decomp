#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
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

s32 func_8026F6BC(u8, u8 *, s32);

void func_8010B764(void *arg0, s32 arg1) {
    s32 temp_a2;
    u16 temp_v1;
    u16 var_v0;
    u8 *temp_a1;
    u8 var_a0;

    temp_a2 = M2C_FIELD(arg0, u16 *, 0x4E) + 1;
    temp_a1 = arg1 + M2C_FIELD(arg0, s16 *, 0x52);
    M2C_FIELD(arg0, u16 *, 0x4E) = temp_a2;
    if (*temp_a1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x54) = 0;
        return;
    }
    if ((s32) *temp_a1 < (s16) temp_a2) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x50);
        M2C_FIELD(arg0, u16 *, 0x4E) = 0U;
        M2C_FIELD(arg0, s16 *, 0x52) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x52) + 1);
        M2C_FIELD(arg0, u16 *, 0x50) = (temp_v1 & 1) ? (temp_v1 & 0xFFFE) : (temp_v1 | 1);
        if (M2C_FIELD(arg0, s16 *, 0x50) == 0) {
            var_a0 = M2C_FIELD(arg0, u8 *, 0x56);
        } else {
            var_a0 = M2C_FIELD(arg0, u8 *, 0x57);
        }
        func_8026F6BC(var_a0, temp_a1, temp_a2);
    }
}

