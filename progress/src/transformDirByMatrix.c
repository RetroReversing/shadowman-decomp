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

/* Rotates the direction (x, y, z) by the 3x3 part of matrix (row-major, 12 floats in, no translation) and writes the result to dst. */
void transformDirByMatrix(f32 x, f32 y, f32 z, void *dst, void *matrix) {
    f32 *m;
    f32 *out;

    m = (f32 *)matrix;
    out = (f32 *)dst;
    out[0] = (f32) ((x * m[0]) + (y * m[3]) + (z * m[6]));
    out[1] = (f32) ((x * m[1]) + (y * m[4]) + (z * m[7]));
    out[2] = (f32) ((x * m[2]) + (y * m[5]) + (z * m[8]));
}
