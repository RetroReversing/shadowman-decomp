#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80280F60 in Shadowman (matched), with its names changed by decompdecomp */
/* adapted from matched code */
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
s32 func_80272144(f32, s32);
extern u8 D_212078[];
extern void *D_8007AFF8;
s32 func_80285510(void) {
    u8 *__base_D_212078;
    s32 result;
    __base_D_212078 = D_212078;
    result = func_80272144(M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + __base_D_212078), f32 *, 0x10), 26);
    return (result & 0xFF) != 0;
}

