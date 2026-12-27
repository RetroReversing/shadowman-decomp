/* Natural log of a float: range-reduces the input with the table constants, then sums the atanh series of (x - 1) / (x + 1). Single-precision twin of logDouble. */ f32 logFloat(f32 value) {
    f32 termQuotient;
    f32 diff;
    f32 prevTotal;
    f32 ratio;
    f32 result;
    f32 pivot;
    f32 scaled;
    f32 total;
    f32 seriesTerm;
    s32 oddDivisor;

    scaled = value;
    result = 0.0f;
    if (!(scaled < 0.0f) && (scaled != 0.0f)) {
        diff = *(f32 *)0x102A40;
        total = 0.0f;
        if (diff <= scaled) {
            do {
                scaled *= *(f32 *)0x102A44;
                total += *(f32 *)0x102A48;
            } while (diff <= scaled);
        }
        pivot = *(f32 *)0x102A4C;
        if (scaled < pivot) {
            do {
                scaled *= 2.0f;
                total -= *(f32 *)0x102A50;
            } while (scaled < pivot);
            pivot = *(f32 *)0x102A54;
        }
        diff = scaled - pivot;
        ratio = diff / (scaled + pivot);
        seriesTerm = 2.0f * ratio;
        oddDivisor = 1;
        ratio = ratio * ratio;
        do {
            termQuotient = seriesTerm / (f32) oddDivisor;
            seriesTerm *= ratio;
            prevTotal = total;
            total += termQuotient;
            oddDivisor += 2;
        } while (total != prevTotal);
        result = total;
    }
    return result;
}
