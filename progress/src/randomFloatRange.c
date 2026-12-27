s32 randomInt();

/* Returns a random float in [-range / 2, range / 2): a 15-bit random fraction minus one half, scaled by range. */
f32 randomFloatRange(f32 range) {
    return ((f32) (randomInt() & 0x7FFF) * *(f32 *)0x202140 * range) - (range * *(f32 *)0x202144);
}
