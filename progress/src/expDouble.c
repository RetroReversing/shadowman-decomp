f64 fabs(f64);
/* Returns e^x: reduces |x| by a power of two, sums the Taylor series, then squares back up (inverting for negative x). */ f64 expDouble(f64 x) {
    s32 exponent;
    s32 termIndex;
    f64 absX;
    f64 term;
    f64 series;
    f64 prevSum;

    absX = fabs(x);
    if (absX < 2.220446049250313e-16) {
        return 1.0;
    }
    exponent = absX * 1.442695036924675;
    if (exponent > 1024) {
        if (x >= 0.0) {
            return (1.0 / 0.0);
        }
        return 0.0;
    }
    absX -= exponent * 0.6931472f;
    term = 1.0;
    series = 1.0;
    termIndex = 1;
    do {
        term *= absX / termIndex;
        prevSum = series;
        series += term;
        termIndex++;
    } while (series != prevSum);
    while (exponent) {
        series += series;
        exponent--;
    }
    if (x >= 0.0) {
        return series;
    }
    return 1.0 / series;
}
