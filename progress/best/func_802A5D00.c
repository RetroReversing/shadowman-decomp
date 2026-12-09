/* DIAGNOSTIC stand-in: fabsf marks where the target has sqrt.s */
#define SQRT(v) __builtin_fabsf(v)
void func_802A5D00(f32 *in, f32 *m) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;
f32 __repair_len_1;
    f32 s_1;
    f32 s_2;
    x = in[0];
    y = in[1];
    z = in[2];
    len = x * x + y * y + z * z;

    if (len < *(f32 *)0x2162B0) {
        m[0] = m[4] = m[8] = *(f32 *)0x2162B4;
        m[1] = m[2] = m[3] = m[5] = m[6] = m[7] = 0.0f;
        return;
    }
    do { s_1 = *(f32 *)0x2162B8 / SQRT(len); } while (0);
    do { x *= s_1; } while (0);
    y *= s_1;
    do { z *= s_1; } while (0);
    __repair_len_1 = x * x + z * z;
    if (__repair_len_1 < *(f32 *)0x2162B0) {
        m[0] = *(f32 *)0x2162B8;
        m[5] = y;
        m[7] = -y;
        m[1] = m[2] = m[3] = m[4] = m[6] = m[8] = 0.0f;
        return;
    }
    s_2 = *(f32 *)0x2162B8 / SQRT(__repair_len_1);
    m[3] = 0.0f;
    m[2] = x;
    m[5] = y;
    m[8] = z;
    m[0] = z * s_2;
    m[6] = -x * s_2;
    m[1] = -y * x * s_2;
    m[4] = __repair_len_1 * s_2;
    m[7] = -y * z * s_2;
}
