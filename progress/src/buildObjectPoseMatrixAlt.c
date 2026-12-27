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

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x14, 0x18, 0x28, 0x2c, 0x38, 0x3c], gap at: 0x1c. */
/* Builds a 3x4 object pose matrix from two rotation angles (X and Y, scaled by a constant) and copies the position into its last column. */ /* Builds a 3x4 object pose matrix from two rotation angles (X and Y, scaled by a constant) and copies the position into its last column. */ void buildObjectPoseMatrixAlt(void *angles, void *matrix, void *position) {
    f32 angleX;
    f32 sinY;
    f32 angleY;
    f32 sinX;
    f32 cosX;
    f32 scale;
    f32 cosY;
    f32 sinXCosY;

    scale = *(f32 *)0x2024D0;
    angleX = M2C_FIELD(angles, f32 *, 0) * (*(f32 *)0x2024D0);
    angleY = M2C_FIELD(angles, f32 *, 4) * (*(f32 *)0x2024D0);
    sinX = sinRadians(angleX);
    cosX = cosRadians(angleX);
    sinY = sinRadians(angleY);
    cosY = cosRadians(angleY);
    M2C_FIELD(matrix, f32 *, 0x10) = cosX;
    M2C_FIELD(matrix, f32 *, 0) = cosY;
    M2C_FIELD(matrix, s32 *, 0xC) = 0;
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) -sinX;
    M2C_FIELD(matrix, f32 *, 0x18) = (f32) -sinY;
    M2C_FIELD(matrix, f32 *, 4) = (f32) (sinX * sinY);
    M2C_FIELD(matrix, f32 *, 8) = (f32) (cosX * sinY);
    sinXCosY = sinX * cosY;
    M2C_FIELD(matrix, f32 *, 0x1C) = sinXCosY;
    M2C_FIELD(matrix, f32 *, 0x20) = (f32) (cosX * cosY);
    M2C_FIELD(matrix, f32 *, 0x24) = (f32) M2C_FIELD(position, f32 *, 0);
    M2C_FIELD(matrix, f32 *, 0x28) = (f32) M2C_FIELD(position, f32 *, 4);
    M2C_FIELD(matrix, f32 *, 0x2C) = (f32) M2C_FIELD(position, f32 *, 8);
}
