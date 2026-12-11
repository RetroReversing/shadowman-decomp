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

void func_8022A358(void *arg0, s16 arg1, f32 *arg2, f32 *arg3) {
    f32 temp_fv0;
    f32 temp_fv0f;

    if ((M2C_FIELD(arg0, u16 *, 0x36) & 0x100)) {
        if ((arg1 != 0)) {
            temp_fv0f = ((f32) arg1 * *(f32 *)0x201E1C) + *(f32 *)0x201E20;
            *arg2 = temp_fv0f;
            *arg3 = temp_fv0f;
            return;
        }
    }
    temp_fv0 = *(f32 *)0x201E24;
    *arg3 = temp_fv0;
    *arg2 = temp_fv0;
}

