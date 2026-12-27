/* Makes each of the three min/max float pairs in bounds ordered, swapping its two values when the second is smaller. */ void normalizeBoundsPairs(f32 *bounds)
{
    f32 max0;
    f32 min0;
    f32 max1;
    f32 min1;
    f32 max2;
    f32 min2;

    min0 = bounds[0];
    max0 = bounds[1];
    if (max0 < min0) {
        bounds[0] = max0;
        bounds[1] = min0;
    }
    min1 = bounds[2];
    max1 = bounds[3];
    if (max1 < min1) {
        bounds[2] = max1;
        bounds[3] = min1;
    }
    min2 = bounds[4];
    max2 = bounds[5];
    if (max2 < min2) {
        bounds[4] = max2;
        bounds[5] = min2;
    }
}
