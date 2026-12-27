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

/* Clamps value to the range [-400, 400] and returns the clamped result. */ f32 clampToRange400(f32 value) {
    f32 limit;
    f32 negLimit;
    f32 result;

    limit = *(f32 *)0x214288;
    result = value;
    negLimit = -limit;
    if (result < negLimit) {
        result = negLimit;
    }
    if (limit < result) {
        result = limit;
    }
    return result;
}
