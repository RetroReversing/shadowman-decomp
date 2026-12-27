/* Pushes a signed axis value away from zero by a fixed bias, clamped to the matching positive or negative limit, and returns it as an integer. */ s16 applyAxisBias(f32 value) {
    f32 biased;

    if (value >= 0.0f) {
        biased = value + *(f32 *)0x102888;
        if (*(f32 *)0x10288C < biased) {
            biased = *(f32 *)0x10288C;
        }
    } else {
        biased = value - *(f32 *)0x102890;
        if (biased < *(f32 *)0x102894) {
            biased = *(f32 *)0x102894;
        }
    }
    return (s16)(s32)biased;
}
