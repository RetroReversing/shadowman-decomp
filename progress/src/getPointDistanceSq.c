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

/* Returns the squared distance between two 3D points (x, y, z floats at offsets 0, 4, 8). */ f32 getPointDistanceSq(void *pointA, void *pointB) {
    f32 dz;
    f32 dx;
    f32 dy;

    dx = M2C_FIELD(pointA, f32 *, 0) - M2C_FIELD(pointB, f32 *, 0);
    dy = M2C_FIELD(pointA, f32 *, 4) - M2C_FIELD(pointB, f32 *, 4);
    dz = M2C_FIELD(pointA, f32 *, 8) - M2C_FIELD(pointB, f32 *, 8);
    return (dx * dx) + (dy * dy) + (dz * dz);
}
