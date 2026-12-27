/* Scales value by a ratio raised to the power steps >> 3, where the ratio is ratioHi:ratioLo in fixed point; the power is computed by repeated squaring. */ f32 scaleByRatioPower(f32 value, s32 steps, s32 ratioHi, s32 ratioLo) {
    f32 ratio;
    f32 factor;
    s32 exponent;
    s32 iter;

    exponent = steps >> 3;
    iter = 0;
    if (exponent == 0) return value;
    ratio = ((f32) (ratioHi << 0x10) + (f32) (ratioLo & 0xFFFF)) * *(f32 *)0x1022E8;
    factor = *(f32 *)0x1022EC;
    do {
        if (exponent & 1) factor *= ratio;
        exponent >>= 1;
        iter += 1;
        if (exponent == 0) break;
        ratio *= ratio;
    } while (iter < 0x20);
    return value * factor;
}
