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

extern void *gPlayerActor;

f32 func_80272214(f32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1f;
    f32 var_fv0;

    temp_fv1 = *(f32 *)0x213FD4;
    temp_fv1f = M2C_FIELD(gPlayerActor, f32 *, 0x80);
    var_fv0 = arg0;
    if (temp_fv1f != temp_fv1) {
        if (!(temp_fv1f < (var_fv0 * var_fv0))) {
            return (*(f32 *)0x213FD4);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_fv0;
    }
    var_fv0 = temp_fv1;
    return var_fv0;
}
