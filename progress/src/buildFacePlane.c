/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_202334;

/* Builds a plane (normal xyz and distance) through three points, and copies the sign-octant word triples for the normal's signs into the plane. */ void buildFacePlane(void *p0, void *p1, void *p2, void *plane) {
    u8 octantTable[0x60];
    M2C_UNK *var_v0;
    f32 e2y;
    f32 e2z;
    f32 e1y;
    f32 p0y;
    f32 nx;
    f32 p0z;
    f32 e1x;
    f32 nz;
    f32 p0x;
    f32 e2x;
    f32 e1z;
    f32 ny;
    s32 signMask;
    void *maskWords;
    void *invMaskWords;
    void *var_v1;

    {
        typedef struct { s32 w[4]; } Words4;
        Words4 *src;
        Words4 *dst;
        Words4 *end;
        dst = (Words4 *)octantTable;
        src = (Words4 *)&D_202334;
        end = src + 6;
        do {
            *dst++ = *src++;
        } while (src != end);
    }
    p0y = M2C_FIELD(p0, f32 *, 4);
    p0z = M2C_FIELD(p0, f32 *, 8);
    e1y = M2C_FIELD(p1, f32 *, 4) - p0y;
    e2z = M2C_FIELD(p2, f32 *, 8) - p0z;
    e2y = M2C_FIELD(p2, f32 *, 4) - p0y;
    e1z = M2C_FIELD(p1, f32 *, 8) - p0z;
    p0x = M2C_FIELD(p0, f32 *, 0);
    e2x = M2C_FIELD(p2, f32 *, 0) - p0x;
    e1x = M2C_FIELD(p1, f32 *, 0) - p0x;
    nx = (e1y * e2z) - (e2y * e1z);
    ny = (e1z * e2x) - (e2z * e1x);
    nz = (e1x * e2y) - (e2x * e1y);
    signMask = 0;
    M2C_FIELD(plane, f32 *, 0) = nx;
    M2C_FIELD(plane, f32 *, 4) = ny;
    M2C_FIELD(plane, f32 *, 8) = nz;
    M2C_FIELD(plane, f32 *, 0xC) = (f32) ((p0x * nx) + (p0y * ny) + (p0z * nz));
    if (nx < 0.0f) {
        signMask = 1;
    }
    if (nz > 0.0f) {
        signMask |= 2;
    }
    if (ny < 0.0f) {
        signMask |= 4;
    }
    maskWords = octantTable + (signMask * 0xC);
    M2C_FIELD(plane, s32 *, 0x10) = (s32) M2C_FIELD(maskWords, s32 *, 0);
    M2C_FIELD(plane, s32 *, 0x14) = (s32) M2C_FIELD(maskWords, s32 *, 4);
    M2C_FIELD(plane, s32 *, 0x18) = (s32) M2C_FIELD(maskWords, s32 *, 8);
    invMaskWords = octantTable + ((~signMask & 7) * 0xC);
    M2C_FIELD(plane, s32 *, 0x1C) = (s32) M2C_FIELD(invMaskWords, s32 *, 0);
    M2C_FIELD(plane, s32 *, 0x20) = (s32) M2C_FIELD(invMaskWords, s32 *, 4);
    M2C_FIELD(plane, s32 *, 0x24) = (s32) M2C_FIELD(invMaskWords, s32 *, 8);
}
