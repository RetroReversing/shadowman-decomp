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

void *func_802390CC();                              /* extern */
M2C_UNK func_80239454(void *);                      /* extern */

void *func_8023904C(void) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_802390CC();
    if (temp_v0 != NULL) {
        temp_v0_2 = func_802390CC();
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 4) = 0;
            M2C_FIELD(temp_v0, void **, 0) = temp_v0_2;
            M2C_FIELD(temp_v0_2, void **, 4) = temp_v0;
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
            M2C_FIELD(temp_v0, s32 *, 8) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x14) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 8) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0;
            return temp_v0;
        }
        func_80239454(temp_v0);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

