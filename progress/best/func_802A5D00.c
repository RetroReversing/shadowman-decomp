/* DIAGNOSTIC stand-in: fabsf marks where the target has sqrt.s */
#define SQRT(v) __builtin_fabsf(v)
void func_802A5D00(f32 *in, f32 *m) {
    f32 x = in[0];
    f32 y = in[1];
    f32 z = in[2];
    f32 len = x * x + y * y + z * z;
    f32 s_1;
    f32 s_2;

    if (len < *(f32 *)0x2162B0) {
        m[0] = m[4] = m[8] = *(f32 *)0x2162B4;
        m[1] = m[2] = m[3] = m[5] = m[6] = m[7] = 0.0f;
        return;
    }
    s_1 = *(f32 *)0x2162B8 / SQRT(len);
    x *= s_1;
    y *= s_1;
    z *= s_1;
    len = x * x + z * z;
    if (len < *(f32 *)0x2162B0) {
        m[0] = *(f32 *)0x2162B8;
        m[5] = y;
        m[7] = -y;
        m[1] = m[2] = m[3] = m[4] = m[6] = m[8] = 0.0f;
        return;
    }
    s_2 = *(f32 *)0x2162B8 / SQRT(len);
    m[3] = 0.0f;
    m[2] = x;
    m[5] = y;
    m[8] = z;
    m[0] = z * s_2;
    m[6] = -x * s_2;
    m[1] = -y * x * s_2;
    m[4] = len * s_2;
    m[7] = -y * z * s_2;
}
