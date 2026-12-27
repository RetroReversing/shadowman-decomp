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

s32 computePlaneFromPoints();

/* Fills the four planes of a prism-like volume from a triangle (p0, p1, p2): the triangle's own plane at +0x54 offset, and three side planes at +0x24, +0x34, +0x44, each through an edge shifted by the offset vector at +0x54. */
void buildPrismPlanes(void *p0, void *p1, void *p2, void *prism) {
    f32 shifted[3];

    computePlaneFromPoints(p0, p1, p2, prism + 0x54);
    shifted[0] = M2C_FIELD(p1, f32 *, 0) + M2C_FIELD(prism, f32 *, 0x54);
    shifted[1] = M2C_FIELD(p1, f32 *, 4) + M2C_FIELD(prism, f32 *, 0x58);
    shifted[2] = M2C_FIELD(p1, f32 *, 8) + M2C_FIELD(prism, f32 *, 0x5C);
    computePlaneFromPoints(p0, p1, shifted, prism + 0x24);
    shifted[0] = M2C_FIELD(p2, f32 *, 0) + M2C_FIELD(prism, f32 *, 0x54);
    shifted[1] = M2C_FIELD(p2, f32 *, 4) + M2C_FIELD(prism, f32 *, 0x58);
    shifted[2] = M2C_FIELD(p2, f32 *, 8) + M2C_FIELD(prism, f32 *, 0x5C);
    computePlaneFromPoints(p1, p2, shifted, prism + 0x34);
    shifted[0] = M2C_FIELD(p0, f32 *, 0) + M2C_FIELD(prism, f32 *, 0x54);
    shifted[1] = M2C_FIELD(p0, f32 *, 4) + M2C_FIELD(prism, f32 *, 0x58);
    shifted[2] = M2C_FIELD(p0, f32 *, 8) + M2C_FIELD(prism, f32 *, 0x5C);
    computePlaneFromPoints(p2, p0, shifted, prism + 0x44);
}
