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

/* Returns 1 when the point (x, y, z) lies strictly inside the six-float box (minX, maxX, minY, maxY, minZ, maxZ), otherwise 0. */ s32 pointInZoneBox(f32 x, f32 y, f32 z, void *box) {
    s32 inside;

    inside = 0;
    if ((M2C_FIELD(box, f32 *, 0) < x) && (x < M2C_FIELD(box, f32 *, 4)) && (M2C_FIELD(box, f32 *, 8) < y) && (y < M2C_FIELD(box, f32 *, 0xC)) && (M2C_FIELD(box, f32 *, 0x10) < z) && (z < M2C_FIELD(box, f32 *, 0x14))) {
        inside = 1;
    }
    return inside;
}
