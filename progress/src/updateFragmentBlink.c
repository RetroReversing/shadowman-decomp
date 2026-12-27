s32 randomInt(void);
extern u16 D_80052776;

/* Ticks a fragment's blink timer (at +0x42) by a global step and flips its phase (+0x40) when it expires. Then sets the fragment's current value (+0x18) from one of two stored values and re-arms the timer with a random 0-7 offset. */ void updateFragmentBlink(void *arg0) {
    s8 *fragment;
    u16 timer;

    fragment = arg0;
    timer = *(u16 *)(fragment + 0x42) - D_80052776;
    *(u16 *)(fragment + 0x42) = timer;
    if ((s16)timer <= 0) {
        *(s16 *)(fragment + 0x40) = (*(s16 *)(fragment + 0x40) == 0);
    }
    if (*(s16 *)(fragment + 0x40) == 0) {
        *(f32 *)(fragment + 0x18) = *(f32 *)(fragment + 0x48);
    } else {
        *(f32 *)(fragment + 0x18) = *(f32 *)(fragment + 0x4C);
    }
    *(u16 *)(fragment + 0x42) = *(u16 *)(fragment + 0x42) + (randomInt() & 7);
}
