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

M2C_UNK func_80116EB0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK osViSwapBuffer(s32);                        /* extern */

void func_80105D98(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_a0 & 3)) {
        temp_v1 = *M2C_FIELD(arg0, s32 **, 0);
        if (temp_v1 == 1) {
            if (temp_a0 & 0x10) {
                osViSwapBuffer(M2C_FIELD(arg0, s32 *, 4));
            }
            goto block_5;
        }
        if (temp_v1 == 2) {
block_5:
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_a0_2 != 0) {
                func_80116EB0(temp_a0_2, 0, 1);
            }
        }
    }
}

