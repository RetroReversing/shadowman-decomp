/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_801132A0(f32);                             /* extern */
M2C_UNK func_8011360C(f32 *);                       /* extern */
M2C_UNK func_8011365C(f32 *, s32);                  /* extern */
f32 func_80113BE0(f32);                             /* extern */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x70, 0x74, 0x80, 0x84], gap at: 0x68. */
void func_80113790(s32 arg0, s16 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp10;
    f32 sp24;
    f32 sp38[2];
    f32 sp48[2];
    f32 *var_s0;
    f32 *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1;
    f32 temp_fv1f;
    s16 var_v0;
    s16 var_v1_2;
    s32 var_a0;
    s32 var_a1;

    var_s0 = &sp10;
    func_8011360C(var_s0);
    temp_fs0 = arg2 * *(f32 *)0x102470 * *(f32 *)0x102474;
    temp_fs0_2 = func_801132A0(temp_fs0);
    var_a1 = 0;
    temp_fs0_3 = temp_fs0_2 / func_80113BE0(temp_fs0);
    temp_fv1f = arg4 - arg5;
    sp10 = temp_fs0_3 / arg3;
    sp24 = temp_fs0_3;
    sp48[1] = 0;
    sp38[1] = *(f32 *)0x102478;
    sp38[0] = (arg4 + arg5) / temp_fv1f;
    sp48[0] = (2.0f * arg4 * arg5) / temp_fv1f;
    do {
        var_a0 = 0;
        var_v1 = var_s0;
loop_2:
        var_a0 += 1;
        *var_v1 *= arg6;
        var_v1 += 4;
        if (var_a0 < 4) {
            goto loop_2;
        }
        var_a1 += 1;
        var_s0 += 0x10;
    } while (var_a1 < 4);
    if (arg1 != NULL) {
        temp_fv1 = arg4 + arg5;
        var_v0 = 0xFFFF;
        if (!(temp_fv1 <= *(f32 *)0x10247C)) {
            temp_fv0f = *(f32 *)0x102484;
            temp_fv0 = *(f32 *)0x102480 / temp_fv1;
            if (temp_fv0f <= temp_fv0) {
                var_v1_2 = (s32) (temp_fv0 - temp_fv0f) | 0x80000000;
                *arg1 = var_v1_2;
            } else {
                var_v1_2 = (s16) (s32) temp_fv0;
                *arg1 = var_v1_2;
            }
            if (!(var_v1_2 & 0xFFFF)) {
                var_v0 = 1;
                goto block_13;
            }
        } else {
block_13:
            *arg1 = var_v0;
        }
    }
    func_8011365C(&sp10, arg0);
}
