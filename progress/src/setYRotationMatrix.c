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
extern M2C_UNK gRotationMatrix;

/* Fills gRotationMatrix (row-major 3x3) with a rotation about the Y axis; degrees are converted to radians by pi/180. */ void setYRotationMatrix(f32 degrees) {
    f32 radians;
    f32 sine;
    f32 cosine;

    radians = degrees * *(f32 *)0x202498;
    sine = sinRadians(radians);
    cosine = cosRadians(radians);
    M2C_FIELD(&gRotationMatrix, f32 *, 0) = cosine;
    M2C_FIELD(&gRotationMatrix, f32 *, 0x18) = (f32) -sine;
    M2C_FIELD(&gRotationMatrix, f32 *, 8) = sine;
    M2C_FIELD(&gRotationMatrix, f32 *, 0x20) = cosine;
}
