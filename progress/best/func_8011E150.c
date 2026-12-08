u64 func_8011E150(f32 arg0) {
    f64 a = arg0;
    u64 v;

    if (a < 0) {
        return 0;
    }
    v = (u32)(a / 4294967296.0);
    v <<= 32;
    a -= (f64)v;
    if (a < 0) {
        v -= (u32)(-a);
    } else {
        v += (u32)a;
    }
    return v;
}
