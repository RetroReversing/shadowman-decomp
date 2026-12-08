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

#define sqrtf(x) __builtin_sqrt(x)
f32 func_8025D960(void *arg0_in) {
  void * arg0;
    f32 sp0[3];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    f32 var_fv0f;
    f32 var_fv1;

    arg0 = arg0_in;
    temp_fv0 = *(f32 *)arg0;
    sp0[0] = temp_fv0;
    temp_fv0_2 = (*(f32 *)((s8 *)arg0 + 4));
    sp0[1] = temp_fv0_2;
    temp_fv0_3 = (*(f32 *)((s8 *)arg0 + 8));
    temp_fv0f = (temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3);
    do { var_fv1 = *(f32 *)0x20A1B0; } while (0);
    sp0[2] = temp_fv0_3;
    if (temp_fv0f != 0.0f) {
        var_fv1 = temp_fv0f;
    }
    if (sqrtf(var_fv1) != 0.0f) {
        temp_fv0_3 = *(f32 *)0x20A1B4;
        if (temp_fv0f != 0.0f) {
            temp_fv0_3 = temp_fv0f;
        }
        var_fv0f = sqrtf(temp_fv0_3);
    } else {
        var_fv0f = *(f32 *)0x20A1B8;
    }
    if (var_fv0f != 0.0f) {
        (*(f32 *)((s8 *)arg0 + 0)) = (f32) (sp0[0] / var_fv0f);
        (*(f32 *)((s8 *)arg0 + 4)) = (f32) (sp0[1] / var_fv0f);
        (*(f32 *)((s8 *)arg0 + 8)) = (f32) (sp0[2] / var_fv0f);
    } else {
        (*(f32 *)((s8 *)arg0 + 8)) = 0.0f;
        (*(f32 *)((s8 *)arg0 + 4)) = 0.0f;
        (*(f32 *)((s8 *)arg0 + 0)) = 0.0f;
    }
    return var_fv0f;
}
