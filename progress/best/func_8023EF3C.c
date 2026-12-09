/* DIAGNOSTIC stand-ins: target needs -ffast-math (bare sqrt.d/sqrt.s) */
#define __builtin_fsqrt(v) __builtin_fabs((f64)(v))
#define __builtin_sqrtf(v) __builtin_fabsf(v)
void func_8023EF3C(f32 *m, f32 *q) {
    f32 m0, m3, m6, m1, m4, m7, m2, m5, m8;
    f32 l0, l1, l2;
    f32 c640, c648, c64C;
    f32 s0, s1, s2;
    f32 w, x, y, z;
    f32 s;
    f32 p, qq;
    f32 best, t1, t2, t3;
    s32 i;
    f32 temp;

    m0 = m[0]; m3 = m[3]; m6 = m[6];
    m1 = m[1]; m4 = m[4]; m7 = m[7];
    m2 = m[2]; m5 = m[5]; m8 = m[8];
    l0 = m0 * m0 + m3 * m3 + m6 * m6;
    temp = m1 * m1;
    l1 = m7 * m7 + (temp + m4 * m4);
    l2 = m2 * m2 + m5 * m5 + m8 * m8;
    w = x = y = z = 0.0f;
    c640 = *(f32 *)0x202640;
    if (*(f32 *)0x202644 < (c640 - l0) * (c640 - l0)
                         + (c640 - l1) * (c640 - l1)
                         + (c640 - l2) * (c640 - l2)) {
        c648 = *(f32 *)0x202648;
        if (c648 < l0) {
            l0 = c640 / (f32)__builtin_fsqrt(l0);
            m0 *= l0; m3 *= l0; m6 *= l0;
        }
        if (c648 < l1) {
            s1 = c640 / (f32)__builtin_fsqrt(l1);
            m1 *= s1; m4 *= s1; m7 *= s1;
        }
        if (c648 < l2) {
            s2 = c640 / (f32)__builtin_fsqrt(l2);
            m2 *= s2; m5 *= s2; m8 *= s2;
        }
    }
    c64C = *(f32 *)0x20264C;
    p = m0 + c64C;
    qq = c64C - m0;
    best = p + m4 + m8;
    t1 = p - m4 - m8;
    t2 = qq + m4 - m8;
    t3 = qq - m4 + m8;
    i = 0;
    if (best < t1) {
        i = 1;
        best = t1;
    }
    if (best < t2) {
        i = 2;
        best = t2;
    }
    if (best < t3) {
        i = 3;
        best = t3;
    }
    if (best < *(f32 *)0x202650) {
        q[0] = c64C;
        q[1] = 0.0f;
        q[2] = 0.0f;
        q[3] = 0.0f;
        return;
    }
    switch (i) {
    case 0:
        w = best;
        y = m2 - m6;
        x = m7 - m5;
        z = m3 - m1;
        break;
    case 1:
        w = m7 - m5;
        z = m2 + m6;
        y = m3 + m1;
        x = best;
        break;
    case 2:
        w = m2 - m6;
        y = best;
        x = m3 + m1;
        z = m7 + m5;
        break;
    case 3:
        w = m3 - m1;
        y = m7 + m5;
        x = m2 + m6;
        z = best;
        break;
    }
    s = *(f32 *)0x202654 / __builtin_sqrtf(best);
    if (w < 0.0f) {
        s = -s;
    }
    q[0] = w * s;
    q[1] = x * s;
    q[2] = y * s;
    q[3] = z * s;
}
