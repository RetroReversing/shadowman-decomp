extern u32 gScaledWord;
extern f32 gScaleFactors[];

/* Stores value, scaled by gScaleFactors[1], into gScaledWord. Results at or above the float threshold at 0x201D78 are wrapped and get the high bit set. */
void storeScaledWord(s32 value) {
    f32 f;
    u32 v;
    u32 *p;
    if (value >= 0) {
        f = (f32)value * gScaleFactors[1];
        p = &gScaledWord;
        if (!(*(f32 *)0x201D78 <= f)) {
            v = (s32)f;
        } else {
            v = (s32)(f - *(f32 *)0x201D78) | 0x80000000;
        }
        *p = v;
    }
}
