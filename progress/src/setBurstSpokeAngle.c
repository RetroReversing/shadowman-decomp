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

f32 cosRadians(f32);                             /* extern */
f32 sinRadians(f32);                             /* extern */
extern M2C_UNK gBurstSpokeMatrix;

/* Sets the burst spoke rotation matrix to the 2D rotation for angle (scaled to radians by a constant). */ void setBurstSpokeAngle(f32 angle) {
    f32 radians;
    f32 sinValue;
    f32 cosValue;

    radians = angle * *(f32 *)0x20249C;
    sinValue = sinRadians(radians);
    cosValue = cosRadians(radians);
    M2C_FIELD(&gBurstSpokeMatrix, f32 *, 0) = cosValue;
    M2C_FIELD(&gBurstSpokeMatrix, f32 *, 4) = (f32) -sinValue;
    M2C_FIELD(&gBurstSpokeMatrix, f32 *, 0xC) = sinValue;
    M2C_FIELD(&gBurstSpokeMatrix, f32 *, 0x10) = cosValue;
}
