f64 func_8011B910(f64 arg0) {
    f64 t = arg0 * *(f64 *)0x1029A0;
    f64 z;
    f64 w;
    s32 n;

    {
        f64 s = *(f64 *)0x1029B0;
        if (*(f64 *)0x1029A8 <= arg0) {
            s = *(f64 *)0x1029B8;
        }
        n = (s32)(t + s);
    }
    do {
  f32 temp; temp = *(f32 *)0x1029C0; arg0 -= (f64)((f32)n * temp); } while (0);
    z = arg0 * arg0;
    w = z * z;
    w *= z * (z * (z * (z * (z * (z * *(f64 *)0x1029C8 + *(f64 *)0x1029D0) + *(f64 *)0x1029D8) + *(f64 *)0x1029E0) + *(f64 *)0x1029E8) + *(f64 *)0x1029F0) + *(f64 *)0x1029F8;
    arg0 = *(f64 *)0x102A08 - z * *(f64 *)0x102A00 + w;
    if (n & 1) {
        return -arg0;
    }
    return arg0;
}
