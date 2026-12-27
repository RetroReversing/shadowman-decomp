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

/* Multiplies the vector in by the row-major 3x3 matrix m and writes the result to out. */
void transformVec3ByMatrix(void *in, void *out, void *m) {
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_fv1f;

    temp_fv1f = M2C_FIELD(in, f32 *, 0);
    temp_ft0f = M2C_FIELD(in, f32 *, 4);
    temp_ft0 = M2C_FIELD(in, f32 *, 8);
    M2C_FIELD(out, f32 *, 0) = (f32) ((temp_fv1f * M2C_FIELD(m, f32 *, 0)) + (temp_ft0f * M2C_FIELD(m, f32 *, 4)) + (temp_ft0 * M2C_FIELD(m, f32 *, 8)));
    M2C_FIELD(out, f32 *, 4) = (f32) ((temp_fv1f * M2C_FIELD(m, f32 *, 0xC)) + (temp_ft0f * M2C_FIELD(m, f32 *, 0x10)) + (temp_ft0 * M2C_FIELD(m, f32 *, 0x14)));
    M2C_FIELD(out, f32 *, 8) = (f32) ((temp_fv1f * M2C_FIELD(m, f32 *, 0x18)) + (temp_ft0f * M2C_FIELD(m, f32 *, 0x1C)) + (temp_ft0 * M2C_FIELD(m, f32 *, 0x20)));
}
