f32 func_8023F2B0(f32, f32);

typedef struct { f32 x, y, z, w; } Quat8023F364;

void func_8023F364(Quat8023F364 *p, Quat8023F364 *q, Quat8023F364 *out, f32 t)
{
    f32 ax, ay, az, aw;
    f32 one;
    f32 bx, by, bz, bw;
    f32 d;
    f32 s;
    f32 a, b, k;

    if (t <= 0.0f) {
        *out = *p;
        return;
    }
    one = *(f32 *)0x2026A0;
    if (t >= one) {
        *out = *q;
        return;
    }
    bx = q->x;
    ax = p->x;
    by = q->y;
    ay = p->y;
    bz = q->z;
    az = p->z;
    bw = q->w;
    aw = p->w;
    d = ax * bx + ay * by + az * bz + aw * bw;
    if (d < 0.0f) {
        d = -d;
        do {
            bx = -bx;
            by = -by;
            bz = -bz;
            bw = -bw;
        } while (0);
    }
    s = one - d * d;
    if (s > *(f32 *)0x2026A4) {
        a = func_8023F2B0(s, t);
        b = func_8023F2B0(s, one - t);
        k = one / (b * b + a * a + 2.0f * b * a * d);
        b *= k;
        a *= k;
    } else {
        b = one - t;
        a = t;
    }
    out->x = ax * b + bx * a;
    out->y = ay * b + by * a;
    out->z = az * b + bz * a;
    out->w = aw * b + bw * a;
}
