extern float sqrtf(float);

/* Returns the length of the vector (x, y, z), or 1 when the vector is zero. */
f32 vectorLengthOrOne(f32 x, f32 y, f32 z) {
    f32 lengthSq;
    f32 result;
    lengthSq = (x * x) + (y * y) + (z * z);
    result = *(f32 *)0x20A1BC;
    if (lengthSq != 0.0f) {
        result = lengthSq;
    }
    if (sqrtf(result) != 0.0f) {
        result = *(f32 *)0x20A1C0;
        if (lengthSq != 0.0f) {
            result = lengthSq;
        }
        return sqrtf(result);
    }
    return *(f32 *)0x20A1C4;
}
