void romAssertHook(); extern s32 D_102128,D_10212C; extern double D_102140;
/* Divides numerator by divisor (asserting the divisor is nonzero) and returns the quotient as s32, or 0x7FFFFFFF when it is above the limit in D_102140. */ s32 divideToClampedS32(s32 numerator, f32 divisor) {
    f64 quotient;
    s32 result;
    if (divisor == 0.0f) {
        romAssertHook(&D_102128, &D_10212C, 0x11D);
    }
    quotient = (f64)((f32)numerator / divisor);
    result = 0x7FFFFFFF;
    if (!(D_102140 < quotient)) {
        result = (s32)quotient;
    }
    return result;
}
