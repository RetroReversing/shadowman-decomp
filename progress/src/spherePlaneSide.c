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
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Returns 1 if the sphere (point, radius) is not fully in front of the plane, -1 if it is. */
s32 spherePlaneSide(void *plane, void *point, f32 radius) {
    s32 side;

    side = 1;
    if (!(((((M2C_FIELD(point, f32 *, 0) * M2C_FIELD(plane, f32 *, 0)) + (M2C_FIELD(point, f32 *, 4) * M2C_FIELD(plane, f32 *, 4)) + (M2C_FIELD(point, f32 *, 8) * M2C_FIELD(plane, f32 *, 8))) - M2C_FIELD(plane, f32 *, 0xC)) - radius) < 0.0f)) {
        side = -1;
    }
    return side;
}
