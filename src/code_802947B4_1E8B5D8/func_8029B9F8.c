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

void *func_80296BC0();
extern char D_80036D30[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x20, 0x24, 0x28, 0x2c], gap at: 0x14. */
void *func_8029B9F8(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4_in, s32 arg5, f32 arg6, s32 arg7) {
  f32 arg4;
    f32 temp_fv0f;
    void *temp_v0;
    f32 temp;
    f32 temp2;
  arg4 = arg4_in;
  arg4_in = 0;

    temp_v0 = func_80296BC0(arg0, arg1, D_80036D30);
    if (temp_v0 != NULL) {
        (*(s32 *)((s8 *)temp_v0 + 0x6C)) = 7;
        (*(f32 *)((s8 *)temp_v0 + 0x5C)) = arg2;
        (*(f32 *)((s8 *)temp_v0 + 0xC)) = arg4;
        temp2 = *(f32 *)0x215BB0;
        temp = temp2;
        temp_fv0f = temp;
        temp = *(f32 *)0x215BB4;
        (*(f32 *)((s8 *)temp_v0 + 0x58)) = arg6;
        (*(s8 *)((s8 *)temp_v0 + 0x72)) = (s8) arg7;
        { (*(f32 *)((s8 *)temp_v0 + 0x54)) = temp_fv0f; }
        { (*(f32 *)((s8 *)temp_v0 + 0x50)) = temp_fv0f; }
        (*(f32 *)((s8 *)temp_v0 + 0x4C)) = temp;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x4C)) = arg4;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x54)) = arg3;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x50)) = arg3;
        (*(s32 *)((s8 *)temp_v0 + 0x6C)) = arg5;
    }
    return temp_v0;
}

