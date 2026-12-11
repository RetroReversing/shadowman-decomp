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

void func_802295E8(void *arg0, s32 arg1) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x36);
    if (!(temp_v1 & 0x100)) {
        M2C_FIELD(arg0, u16 *, 0x36) = (u16) (temp_v1 | 0x282);
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    }
}

