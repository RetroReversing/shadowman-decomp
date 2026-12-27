extern f32 floatMax;

/* Computes e^x. Reduces |x| by multiples of ln 2, sums the Taylor series for the remainder, then doubles back up; negative x returns the reciprocal. */
f32 expApprox(f32 x)
{
    f32 absX;
    f32 sum;
    f32 term;
    f32 prevSum;
    s32 ln2Count;
    s32 i;

    absX = fabsf(x);
    if (absX < *(f32 *)0x102A24) {
        return *(f32 *)0x102A28;
    }
    ln2Count = (s32)(absX * *(f32 *)0x102A2C);
    if (ln2Count > 0x400) {
        if (x >= 0.0f) {
            return floatMax;
        }
        return 0.0f;
    }
    absX -= (f32)ln2Count * *(f32 *)0x102A30;
    sum = *(f32 *)0x102A34;
    term = sum;
    i = 1;
    do {
        term *= absX / (f32)i;
        prevSum = sum;
        sum += term;
        i++;
    } while (sum != prevSum);
    while (ln2Count != 0) {
        ln2Count--;
        sum += sum;
    }
    if (x >= 0.0f) {
        return sum;
    }
    return *(f32 *)0x102A38 / sum;
}
