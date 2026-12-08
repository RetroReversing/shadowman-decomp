#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_801132A0(f32);                             /* extern */
s32 func_8011360C();
f32 func_80113BE0(f32);                             /* extern */

void func_8011393C(f32 *arg0, s16 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    char *var_s0;
    s16 *var_s1;
    char *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1;
    f32 temp_fv1f;
    u16 var_v0;
    s32 var_v1_2;
    s32 var_a0;
    s32 var_a1;

    var_s0 = arg0;
    var_s1 = arg1;
    func_8011360C(arg0);
    temp_fs0 = arg2 * *(f32 *)0x102488 * *(f32 *)0x10248C;
    temp_fs0_2 = func_801132A0(temp_fs0);
    temp_fs0_3 = temp_fs0_2 / func_80113BE0(temp_fs0);
    M2C_FIELD(var_s0, f32 *, 0) = temp_fs0_3 / arg3;
    M2C_FIELD(var_s0, f32 *, 0x14) = temp_fs0_3;
    M2C_FIELD(var_s0, s32 *, 0x3C) = 0;
    M2C_FIELD(var_s0, f32 *, 0x2C) = *(f32 *)(f32 *)0x102490;
    M2C_FIELD(var_s0, f32 *, 0x28) = (f32) ((arg4 + arg5) / (temp_fv1f = arg4 - arg5));
    M2C_FIELD(var_s0, f32 *, 0x38) = (f32) ((2.0f * arg4 * arg5) / temp_fv1f);
    var_a1 = 0;
    do {
        var_a0 = 0;
        var_v1 = var_s0;
loop_2:
        var_a0 += 1;
        *(f32 *)var_v1 *= arg6;
        var_v1 += 4;
        if (var_a0 < 4) {
            goto loop_2;
        }
        var_a1 += 1;
        var_s0 += 0x10;
    } while (var_a1 < 4);
    if (var_s1 != NULL) {
        temp_fv1 = arg4 + arg5;
        var_v0 = 0xFFFF;
        if (!(temp_fv1 <= *(f32 *)0x102494)) {
            s16 var_v0_a1;
            temp_fv0f = *(f32 *)0x10249C;
            temp_fv0 = *(f32 *)0x102498 / temp_fv1;
            if (temp_fv0f <= temp_fv0) goto do_true;
            *var_s1 = var_v1_2 = (s32) temp_fv0;
            goto common;
do_true:
            { s32 hi; f32 d; d = temp_fv0 - temp_fv0f; hi = 0x80000000; var_v1_2 = (s32) d; var_v1_2 |= hi; }
            *var_s1 = var_v1_2;
common:
            var_v0_a1 = 1;
            if (!(var_v1_2 & 0xFFFF)) {
                *var_s1 = var_v0_a1; goto block_12;
            }
        } else {
*var_s1 = var_v0;
block_12: ;
        }
    }
}

