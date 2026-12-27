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

/* Returns the shortest angle in degrees between fromYaw and toYaw, wrapping at 360. */
f32 angularDistanceDegrees(f32 fromYaw, f32 toYaw) {
    f32 fullTurn;
    f32 diff;
    f32 result;

    diff = toYaw;
    if (diff < 0.0f) {
        diff += *(f32 *)0x101F48;
    }
    fullTurn = *(f32 *)0x101F4C;
    if (fullTurn < diff) {
        diff -= fullTurn;
    }
    result = fabsf(fromYaw - diff);
    if (*(f32 *)0x101F50 < result) {
        result = fullTurn - result;
    }
    return result;
}
