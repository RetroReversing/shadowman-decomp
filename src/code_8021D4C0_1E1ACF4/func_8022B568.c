#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern M2C_UNK D_80059738;

s32 func_8022B568(void) {
    M2C_UNK *__base_D_80059738;
    s32 temp_v0;

    __base_D_80059738 = &D_80059738;
    temp_v0 = (M2C_FIELD(__base_D_80059738, u16 *, 0x30) << 0x10) < 1;
    M2C_FIELD(__base_D_80059738, u16 *, 0x30) = (u16) (M2C_FIELD(__base_D_80059738, u16 *, 0x30) - 1);
    return temp_v0;
}

