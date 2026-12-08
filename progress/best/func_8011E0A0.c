f32 func_8011E0A0(long long u) {
    f64 f;
    f64 g;
    s32 negate = 0;

    if (u < 0) {
        u = -u;
        negate = 1;
    }
    if ((unsigned long long)u >= ((unsigned long long)1 << 53)) {
        if ((u32)u & ((1 << 11) - 1)) {
            u |= 1 << 11;
        }
    }
    f = (s32)(u >> 32);
    if ((s32)(u >> 32) < 0) {
        f += *(f64 *)0x103000;
    }
    f *= *(f64 *)0x103008;
    f *= *(f64 *)0x103008;
    g = (s32)u;
    if ((s32)u < 0) {
        g += *(f64 *)0x103010;
    }
    f += g;
    return negate ? -f : f;
}
