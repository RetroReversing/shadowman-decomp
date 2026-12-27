extern f64 fabs(f64);
/* Returns atan2(y, x) in radians. Divides first, then uses a truncated continued-fraction series for atan(ratio) and fixes the quadrant from the signs. */
f64 atan2Double(f64 y, f64 x) {
    f64 ratio;
    f64 reduced;
    f64 acc;
    f64 zero;
    s32 n;
    s32 denom;

    zero = *(f64 *)0x1028D0;
    if (x == zero && y == zero) {
        return zero;
    }
    if (x == *(f64 *)0x1028D8) {
        f64 t = *(f64 *)0x1028E0;
        if (*(f64 *)0x1028D8 < y) {
            return t;
        }
        return *(f64 *)0x1028E8;
    }
    ratio = y / x;
    if (!(fabs(ratio) <= *(f64 *)0x1028F0)) {
        reduced = *(f64 *)0x1028F0 / ratio;
    } else {
        reduced = ratio;
    }
    acc = *(f64 *)0x1028D8;
    n = 0xE;
    denom = 0x1D;
    do {
        acc = ((f64)(n * n) * reduced * reduced) / ((f64)denom + acc);
        denom -= 2;
        n -= 1;
    } while (n > 0);
    { reduced = reduced / (acc + *(f64 *)0x1028F8); }
    if (*(f64 *)0x1028F8 < ratio) {
        reduced = *(f64 *)0x102900 - reduced;
    }
    if (ratio < *(f64 *)0x102908) {
        reduced = *(f64 *)0x102910 - reduced;
    }
    if (*(f64 *)0x102918 < x) {
        return reduced;
    }
    if (*(f64 *)0x102918 < y) {
        return reduced + *(f64 *)0x102928;
    }
    return reduced - *(f64 *)0x102920;
}
