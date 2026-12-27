f64 expDouble(f64);
f64 logDouble(f64);

/* Returns base raised to exponent. Whole-number exponents use repeated multiplication (or division for negative ones); other exponents use exp(exponent * log(base)). */
f64 powDouble(f64 base, f64 exponent)
{
    f64 factor;
    s32 wholePart;

    wholePart = (s32) exponent;
    if (base != 0.0 && exponent == 0.0) {
        return 1.0;
    }
    if (base == 0.0) {
        return 0.0;
    }
    if (base < 0.0 && exponent != wholePart) {
        return 0.0;
    }
    if (exponent != wholePart) {
        base = expDouble(exponent * logDouble(base));
    } else if (exponent > 0.0) {
        factor = base;
        exponent--;
        while (exponent-- != 0.0) {
            base *= factor;
        }
    } else {
        factor = 1.0;
        while (exponent++ != 0.0) {
            factor /= base;
        }
        base = factor;
    }
    return base;
}
