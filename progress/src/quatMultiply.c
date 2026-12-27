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

/* Quaternion product: out = a * b. Quaternions are stored as four floats in w, x, y, z order. */
void quatMultiply(void *a, void *b, void *out) {
    f32 aW, bW, aX, bX, aY, bY, aZ, bZ;

    aW = M2C_FIELD(a, f32 *, 0);
    bW = M2C_FIELD(b, f32 *, 0);
    aX = M2C_FIELD(a, f32 *, 4);
    bX = M2C_FIELD(b, f32 *, 4);
    aY = M2C_FIELD(a, f32 *, 8);
    bY = M2C_FIELD(b, f32 *, 8);
    aZ = M2C_FIELD(a, f32 *, 0xC);
    bZ = M2C_FIELD(b, f32 *, 0xC);
    M2C_FIELD(out, f32 *, 0) = (f32) ((aW * bW) - ((aX * bX) + (aY * bY) + (aZ * bZ)));
    M2C_FIELD(out, f32 *, 4) = (f32) (((aW * bX) + (aX * bW) + (aY * bZ)) - (bY * aZ));
    M2C_FIELD(out, f32 *, 8) = (f32) (((aW * bY) + (aY * bW) + (aZ * bX)) - (bZ * aX));
    M2C_FIELD(out, f32 *, 0xC) = (f32) (((aW * bZ) + (aZ * bW) + (aX * bY)) - (bX * aY));
}
