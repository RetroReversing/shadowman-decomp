/* Natural log of a double: scales the input into range by repeated multiply and add of the table constants, then sums the atanh series of (x - 1) / (x + 1). */ f64 logDouble(f64 value) {
    f64 total;
    f64 prevTotal;
    f64 ratio;
    f64 seriesTerm;
    f64 threshold;
    f64 result;
    s32 oddDivisor;

    result = *(f64 *)0x102BC0;
    if (!(value < result) && value != result) {
        {
            f64 upperBound = *(f64 *)0x102BC8;

            total = result;
            if (upperBound <= value) {
                do {
                    value *= *(f64 *)0x102BD0;
                    total += *(f64 *)0x102BD8;
                } while (upperBound <= value);
            }
        }
        threshold = *(f64 *)0x102BE0;
        if (value < threshold) {
            do {
                value *= 2.0;
                total -= *(f64 *)0x102BE8;
            } while (value < threshold);
            threshold = *(f64 *)0x102BF0;
        }
        ratio = (value - threshold) / (value + threshold);
        seriesTerm = 2.0 * ratio;
        ratio *= ratio;
        oddDivisor = 1;
        do {
            f64 termQuotient = seriesTerm / oddDivisor;

            seriesTerm *= ratio;
            prevTotal = total;
            total += termQuotient;
            oddDivisor += 2;
        } while (total != prevTotal);
        result = total;
    }
    return result;
}
