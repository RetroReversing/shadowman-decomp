/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math, tried by autopilot */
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

/* Normalizes a four-float quaternion in place; a zero-length input becomes the fallback value in q0 with the other components zeroed. */ void normalizeQuat(void *quat) {
    f32 lenSq;
    f32 q3;
    f32 q2;
    f32 q1;
    f32 q0;
    f32 invLen;

    q0 = M2C_FIELD(quat, f32 *, 0);
    q1 = M2C_FIELD(quat, f32 *, 4);
    q2 = M2C_FIELD(quat, f32 *, 8);
    q3 = M2C_FIELD(quat, f32 *, 0xC);
    lenSq = (q0 * q0) + (q1 * q1) + (q2 * q2) + (q3 * q3);
    if (lenSq > 0.0f) {
        invLen = *(f32 *)0x202658 / (f32) sqrt((f64) lenSq);
        M2C_FIELD(quat, f32 *, 0) = (f32) (q0 * invLen);
        M2C_FIELD(quat, f32 *, 4) = (f32) (q1 * invLen);
        M2C_FIELD(quat, f32 *, 8) = (f32) (q2 * invLen);
        M2C_FIELD(quat, f32 *, 0xC) = (f32) (q3 * invLen);
    } else {
        M2C_FIELD(quat, f32 *, 4) = 0.0f;
        {
        f32 fallback = *(f32 *)0x20265C;
        M2C_FIELD(quat, f32 *, 8) = 0.0f;
        M2C_FIELD(quat, f32 *, 0xC) = 0.0f;
        M2C_FIELD(quat, f32 *, 0) = fallback;
        }
    }
}

