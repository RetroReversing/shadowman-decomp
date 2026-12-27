extern f64 fabs(f64);
/* Scales x into a fixed range by repeated multiplication, counting the steps in *exponent; returns the scaled value with x's sign. */ f64 normalizeDoubleExponent(f64 x, s32 *exponent) {
    f64 value;
    f64 result;
    f64 scale;
    f64 threshold;
    if (x == *(f64 *)0x1022F0) {
        *exponent = 0;
        return x;
    }
    *exponent = 0;
    value = fabs(x);
    threshold = *(f64 *)0x1022F8;
    if (threshold <= value) {
        scale = *(f64 *)0x102300;
        do {
            value *= scale;
            *exponent += 1;
        } while (threshold <= value);
    }
    threshold = *(f64 *)0x102308;
    if (value < threshold) {
        do {
            *exponent -= 1;
            value += value;
        } while (value < threshold);
    }
    result = value;
    if (*(f64 *)0x102310 < x) { } else result = -value;
    return result;
}
