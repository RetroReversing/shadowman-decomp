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

void func_801073F4(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;

    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg1;
    if (M2C_FIELD(arg0, M2C_UNK **, 0) == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0) = arg1;
    }
}

