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

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x30, 0x34], gap at: 0x28. */
f32 func_80292E80(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    f32 temp_fs0;
    f32 var_fv0f;
    f32 var_fv0f_2;
f32 __repair_phase_var_fv0f_2;
    s32 temp_s0;
    s32 temp_v0_2;
    
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    if (arg1 == 1) {
        var_fv0f = 0.0f;
        temp_v0 = (arg0 * 4) + arg2;
        if (((f32) (*(s32 *)((s8 *)temp_v0 + 0)) <= arg3) && (arg3 < (f32) (*(s32 *)((s8 *)temp_v0 + 4)))) {
            var_fv0f = *(f32 *)0x215810;
        }
    } else {
        do { temp_s1 = ((arg0 + arg1) * 4) + arg2; } while (0);
        temp_s2 = (arg0 * 4) + arg2;
        if ((*(s32 *)((s8 *)temp_s1 + (-4))) == (*(s32 *)((s8 *)temp_s2 + 0))) {
            if ((*(s32 *)((s8 *)temp_s1 + 0)) == (*(s32 *)((s8 *)temp_s2 + 4))) {
                var_fv0f = 0.0f;
            } else {
                f32 var_fv0_a1;
                s32 var_v1_a1;
                s32 var_v0_a1;
                var_fv0_a1 = func_80292E80(arg0 + 1, arg1 - 1, arg2, arg3);
                var_v0_a1 = (*(s32 *)((s8 *)temp_s1 + 0));
                var_v1_a1 = (*(s32 *)((s8 *)temp_s2 + 4));
                var_fv0f_2 = (f32) var_v0_a1 - arg3;
                var_fv0f = (var_fv0f_2 / (f32) (var_v0_a1 - var_v1_a1)) * var_fv0_a1;
            }
        } else if ((*(s32 *)((s8 *)temp_s1 + 0)) == (*(s32 *)((s8 *)temp_s2 + 4))) {
            f32 var_fv0_a2;
            s32 var_v1_a2;
            s32 var_v0_a2;
            var_fv0_a2 = func_80292E80(arg0, arg1 - 1, arg2, arg3);
            var_v1_a2 = (*(s32 *)((s8 *)temp_s2 + 0));
            var_v0_a2 = (*(s32 *)((s8 *)temp_s1 + (-4)));
            __repair_phase_var_fv0f_2 = arg3 - (f32) var_v1_a2;
            var_fv0f = (__repair_phase_var_fv0f_2 / (f32) (var_v0_a2 - var_v1_a2)) * var_fv0_a2;
        } else {
            temp_s0 = arg1 - 1;
            temp_fs0 = func_80292E80(arg0, temp_s0, arg2, arg3);
            var_fv0f = (((arg3 - (f32) ((*(s32 *)((s8 *)temp_s2 + 0)))) / (f32) ((*(s32 *)((s8 *)temp_s1 + (-4))) - ((*(s32 *)((s8 *)temp_s2 + 0))))) * temp_fs0) + ((((f32) ((s32)((*(s32 *)((s8 *)temp_s1 + 0)))) - arg3) / (f32) (((s32)((*(s32 *)((s8 *)temp_s1 + 0)))) - (*(s32 *)((s8 *)temp_s2 + 4)))) * func_80292E80(arg0 + 1, temp_s0, arg2, arg3));
        }
    }
    return var_fv0f;
}

