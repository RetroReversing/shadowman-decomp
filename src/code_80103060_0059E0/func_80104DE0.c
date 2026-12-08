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

M2C_UNK func_80103B98(void *);                      /* extern */

s32 func_80104DE0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) & 2) {
        func_80103B98(M2C_FIELD(arg0, void **, 0x1C));
        func_80103B98(M2C_FIELD(arg0, void **, 0x20));
        func_80103B98(M2C_FIELD(arg0, void **, 0x28));
        func_80103B98(M2C_FIELD(arg0, void **, 0x14));
        func_80103B98(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return 0;
}

