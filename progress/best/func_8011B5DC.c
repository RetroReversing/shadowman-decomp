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

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
M2C_UNK func_8011B670(void);                         /* extern */

void func_8011B5DC(f64 arg0, s32 arg4) {
    s32 unset_t4;
    s32 unset_at;
    f64 temp_f14;
    f64 temp_f2;
    f64 temp_f2_2;

    if (unset_t4 != 0) {
        return;
    }
    temp_f2 = M2C_FIELD(unset_at, f64 *, 0x28A0);
    if (!(temp_f2 < fabs(arg0))) {
        temp_f2_2 = *(f64 *)0x1028B0;
        temp_f14 = sqrt(temp_f2 - (arg0 * arg0));
        if (temp_f14 == temp_f2_2) {
            if (!(temp_f2_2 < arg0)) {

            }
        } else {
            func_8011B670();
        }
    }
}
