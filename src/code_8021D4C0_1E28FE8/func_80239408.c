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

M2C_UNK *func_801043F8(M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK *D_800698B4;

s32 func_80239408(void) {
    M2C_UNK *var_v1;

    var_v1 = D_800698B4;
    if (var_v1 != NULL) {
        D_800698B4 = *var_v1;
    } else {
        var_v1 = func_801043F8(0x1C, 2, 0);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(var_v1, s32 *, 4) = 0;
    return (s32) var_v1;
}

