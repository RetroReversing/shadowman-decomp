#define sqrtf(a) __builtin_fabsf(a)
#define sqrt(a) __builtin_fabs(a)
void func_8023F898(f32 *v, f32 *q) {
    f32 x;
    f32 xx;
    f32 y;
    f32 yy;
    f32 z;
    f32 zz;
    f32 len2;
    f32 s;
    x = v[0];
    (void)&xx;
    xx = x * x;
    y = v[1];
    yy = y * y;
    z = v[2];
    zz = z * z;
    len2 = xx + yy + zz;
    if (zz == len2) {
        if (z < 0.0f) {
            q[2] = *(f32 *)0x2026B8;
            q[0] = 0.0f;
            q[1] = 0.0f;
            q[3] = 0.0f;
        } else {
            q[0] = *(f32 *)0x2026BC;
            q[2] = 0.0f;
            q[3] = 0.0f;
            q[1] = 0.0f;
        }
    } else if (yy == len2) {
        f32 t;
        do { do { do { do { s = *(f32 *)0x2026C0; } while (0); } while (0); } while (0); } while (0);
        t = s;

        if (!(y < 0.0f)) {
            t = -t;
        }
        q[0] = s;
        q[1] = t;
        q[2] = 0.0f;
        q[3] = 0.0f;
    } else {
        f32 len;
        f32 a;
        f32 xy;
        f32 d;
        f32 k;
        f32 qy;
        f32 qz;
        f32 qw;
        f32 n;
        len = sqrtf(len2);
        do { a = len + z; } while (0);
        xy = x * y;
        d = zz;
        d += xx;
        do { k = sqrtf(d) * a + z * len + d; } while (0);
        do { s = a * k; } while (0);
        qy = -y * k + xy * x;
        qz = x * k + xy * y;
        qw = xy * a;
        n = *(f32 *)0x2026C4 / (f32)sqrt(s * s + qy * qy + qz * qz + qw * qw);

        q[0] = s * n;
        q[1] = qy * n;
        q[2] = qz * n;
        q[3] = qw * n;
    }
}
