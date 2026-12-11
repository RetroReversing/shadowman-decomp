#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_802295C0();

void func_802294D4(void *arg0) {
    s32 var_a1;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x36);
    var_a1 = 0;
    if (temp_v1 & 0x100) {
        if (temp_v1 & 0x20) {
            var_a1 = M2C_FIELD(arg0, s32 *, 0x30);
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        } else if (temp_v1 & 0x40) {
            var_a1 = M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = var_a1;
        }
        M2C_FIELD(arg0, u16 *, 0x36) &= 0xFE1F;
        func_802295C0(arg0, var_a1);
    }
}

