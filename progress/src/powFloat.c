f32 expApprox(f32);
f32 logFloat(f32);

/* Computes base raised to exponent. Integer exponents use repeated multiplication; others use exp(exponent * log(base)). */
f32 powFloat(f32 base, f32 exponent)
{
    s32 n = (s32)exponent;
    f32 z;

    if (base != 0.0f && exponent == 0.0f) {
        return 1.0f;
    }
    if (base == 0.0f) {
        return 0.0f;
    }
    if (base < 0.0f && exponent != (f32)n) {
        return 0.0f;
    }
    if ((f64)exponent != (f64)n) {
        base = expApprox(exponent * logFloat(base));
    } else if (exponent > 0.0f) {
        z = base;
        exponent--;
        while (exponent-- != 0.0f) {
            base *= z;
        }
    } else {
        z = 1.0f;
        while (exponent++ != 0.0f) {
            z /= base;
        }
        base = z;
    }
    return base;
}
