#define SQRT(v) __builtin_sqrtf(v)
/* Builds a 3x3 rotation matrix whose third column points along the normalized direction in[0..2]; falls back to identity-like forms when the vector is (nearly) zero or vertical. */ void makeDirectionMatrix(f32 *in, f32 *m) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;
f32 __repair_len_1;
    f32 invLen;
    f32 invLenXZ;
    x = in[0];
    y = in[1];
    z = in[2];
    len = x * x + y * y + z * z;

    if (len < *(f32 *)0x2162B0) {
        m[0] = m[4] = m[8] = *(f32 *)0x2162B4;
        m[1] = m[2] = m[3] = m[5] = m[6] = m[7] = 0.0f;
        return;
    }
    do { invLen = *(f32 *)0x2162B8 / SQRT(len); } while (0);
    do { x *= invLen; } while (0);
    y *= invLen;
    do { z *= invLen; } while (0);
    __repair_len_1 = x * x + z * z;
    if (__repair_len_1 < *(f32 *)0x2162B0) {
        m[0] = *(f32 *)0x2162B8;
        m[5] = y;
        m[7] = -y;
        m[1] = m[2] = m[3] = m[4] = m[6] = m[8] = 0.0f;
        return;
    }
    invLenXZ = *(f32 *)0x2162B8 / SQRT(__repair_len_1);
    m[3] = 0.0f;
    m[2] = x;
    m[5] = y;
    m[8] = z;
    m[0] = z * invLenXZ;
    m[6] = -x * invLenXZ;
    m[1] = -y * x * invLenXZ;
    m[4] = __repair_len_1 * invLenXZ;
    m[7] = -y * z * invLenXZ;
}


