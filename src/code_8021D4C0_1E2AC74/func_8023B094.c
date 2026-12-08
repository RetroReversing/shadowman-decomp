#include "decompdecomp_sync_b52d68c5d57102331259.h"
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

s32 func_8023B714(s32, s32, s32);               /* extern */

void func_8023B094(void *arg0) {
    f32 temp_fv0f;

    func_8023B714(arg0 + 0x18, arg0 + 0x34, arg0 + 0x24);
    temp_fv0f = (*(f32 *)((s8 *)arg0 + 0x30));
    if (temp_fv0f != *(f32 *)0x2024B0) {
        (*(f32 *)((s8 *)arg0 + 0x34)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x34)) * temp_fv0f);
        (*(f32 *)((s8 *)arg0 + 0x44)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x44)) * ((*(f32 *)((s8 *)arg0 + 0x30))));
        (*(f32 *)((s8 *)arg0 + 0x54)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x54)) * ((*(f32 *)((s8 *)arg0 + 0x30))));
    }
}

