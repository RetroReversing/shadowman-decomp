extern u32 gLastQuantizedValue;

/* Converts a float to a masked integer: values at or above the threshold wrap with the sign bit set. Stores the result in gLastQuantizedValue and returns it as a float. */ f32 quantizeWrappedFloat(f32 value) {
    f32 threshold = *(f32 *)0x202A90;
    s32 bits;
    f64 result;
    if (threshold <= value) goto do_true;
    bits = (s32)value;
    goto common;
do_true:
    bits = (s32)(value - threshold) | (s32)0x80000000;
common:
    bits &= ~0x1E0;
    gLastQuantizedValue = (u32)bits;
    result = (f64)bits;
    if (bits < 0) {
        result += *(f64 *)0x202A98;
    }
    return (f32)result;
}
