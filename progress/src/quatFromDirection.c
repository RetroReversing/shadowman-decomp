/* Builds a quaternion that rotates the reference axis onto a direction vector. */ void quatFromDirection(f32 *dir, f32 *outQuat) {
    f32 x, xx, y, yy, z, zz, len2, s, t;

    x = dir[0];
    xx = x * x;
    y = dir[1];
    yy = y * y;
    z = dir[2];
    zz = z * z;
    len2 = xx + yy + zz;

    if (zz == len2) {
        if (z < 0.0f) {
            outQuat[2] = *(f32 *)0x2026B8;
            outQuat[0] = 0.0f;
            outQuat[1] = 0.0f;
            outQuat[3] = 0.0f;
            return;
        }
        outQuat[1] = 0.0f;
        outQuat[0] = 1.0f;
        outQuat[2] = 0.0f;
        outQuat[3] = 0.0f;
        return;
    } else if (yy == len2) {
        s = *(f32 *)0x2026C0;
        if (y < 0.0f) {
            t = s;
        } else {
            t = -s;
        }
        outQuat[0] = s;
        outQuat[1] = t;
        outQuat[2] = 0.0f;
        outQuat[3] = 0.0f;
    } else {
        f32 len, a, xy, d, k, qz, qw, n;
        len = sqrtf(len2);
        a = len + z;
        xy = x * y;
        d = xx + zz;
        k = sqrtf(d) * a + z * len + d;
        s = a * k;
        t = -y * k + xy * x;
        qz = x * k + xy * y;
        qw = xy * a;
        n = *(f32 *)0x2026C4 / (f32)sqrt((f64)(s * s + t * t + qz * qz + qw * qw));
        outQuat[0] = s * n;
        outQuat[1] = t * n;
        outQuat[2] = qz * n;
        outQuat[3] = qw * n;
    }
}
