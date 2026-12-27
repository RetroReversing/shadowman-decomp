f32 slerpWeightApprox(f32, f32);

typedef struct { f32 x, y, z, w; } Quat8023F364;

/* Spherical linear interpolation from quaternion `from` to `to` at t in [0, 1], written to `out`. Flips `to` when the dot product is negative so the short arc is taken. */
void slerpQuat(Quat8023F364 *from, Quat8023F364 *to, Quat8023F364 *out, f32 t)
{
    f32 fromX, fromY, fromZ, fromW;
    f32 one;
    f32 toX, toY, toZ, toW;
    f32 dot;
    f32 sin2;
    f32 toWeight, fromWeight, norm;

    if (t <= 0.0f) {
        *out = *from;
        return;
    }
    one = *(f32 *)0x2026A0;
    if (t >= one) {
        *out = *to;
        return;
    }
    toX = to->x;
    fromX = from->x;
    toY = to->y;
    fromY = from->y;
    toZ = to->z;
    fromZ = from->z;
    toW = to->w;
    fromW = from->w;
    dot = fromX * toX + fromY * toY + fromZ * toZ + fromW * toW;
    if (dot < 0.0f) {
        dot = -dot;
        do {
            toX = -toX;
            toY = -toY;
            toZ = -toZ;
            toW = -toW;
        } while (0);
    }
    sin2 = one - dot * dot;
    if (sin2 > *(f32 *)0x2026A4) {
        toWeight = slerpWeightApprox(sin2, t);
        fromWeight = slerpWeightApprox(sin2, one - t);
        norm = one / sqrtf(fromWeight * fromWeight + toWeight * toWeight + 2.0f * fromWeight * toWeight * dot);
        fromWeight *= norm;
        toWeight *= norm;
    } else {
        fromWeight = one - t;
        toWeight = t;
    }
    out->x = fromX * fromWeight + toX * toWeight;
    out->y = fromY * fromWeight + toY * toWeight;
    out->z = fromZ * fromWeight + toZ * toWeight;
    out->w = fromW * fromWeight + toW * toWeight;
}
