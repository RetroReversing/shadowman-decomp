typedef struct { char pad0[0x14]; s32 f14; char pad18[0x20]; s32 f38; s32 f3C; char pad40[0x20]; s32 f60; } S8026b;
extern S8026b gOverlayState;
extern void drawOverlayValue(s32);

/* Restarts the overlay countdown when it is idle, ticks it down otherwise, and draws the value while it is active. Returns the active flag. */ s32 updateOverlayCountdown(s32 value) {
    S8026b *state = &gOverlayState;
    if (state->f60 != 0 || !(state->f14 & 2)) {
        state->f38 = 1;
        state->f60 = 0;
        state->f3C = 0xB4;
        if (state->f14 & 2) goto l;
    } else {
    l:
        gOverlayState.f3C = gOverlayState.f3C - 1;
        if (gOverlayState.f3C < 0) gOverlayState.f38 = 0;
    }
    if (gOverlayState.f38 == 1) drawOverlayValue(value);
    return gOverlayState.f38;
}
