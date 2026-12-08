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

s32 alLink(void *, void *);                     /* extern */
s32 alUnlink(void *);                           /* extern */
s32 func_8010FBE0(void *, s16 *, s32);      /* extern */
s32 func_80118570(s32);                             /* extern */

s32 func_8010F90C(void *arg0, s16 *arg1) {
    s32 temp_s2;
    s32 var_s0;
    void *temp_s0;

    temp_s2 = func_80118570(1);
    temp_s0 = (*(void **)((s8 *)arg0 + 8));
    if (temp_s0 != NULL) {
        alUnlink(temp_s0);
        func_8010FBE0(temp_s0 + 0xC, arg1, 0x10);
        alLink(temp_s0, arg0);
        var_s0 = (*(s32 *)((s8 *)temp_s0 + 8));
    } else {
        *arg1 = -1;
        var_s0 = 0;
    }
    func_80118570(temp_s2);
    return var_s0;
}

