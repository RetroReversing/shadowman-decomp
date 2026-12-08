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

s32 func_80104C50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80104DE0(s32);                         /* extern */
s32 func_802364D0(s32);                             /* extern */

s32 func_801052C0(s32 arg0, M2C_UNK arg1, s32 arg2) {
    u32 i = 1;
    s32 v;

    for (;;) {
        v = func_80104C50(arg0, arg1);
        if (func_802364D0(v) == arg2) {
            return v;
        }
        func_80104DE0(v);
        if (++i >= 100) {
            break;
        }
    }
}

