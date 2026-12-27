typedef struct OverlayState {
    u8 pad00[0x14];
    s32 flags;
    u8 pad18[0x10];
    s32 visible;
    s32 timer;
    u8 pad38[0x2C];
    s32 restartRequest;
} OverlayState;
extern OverlayState gOverlayState;
extern s32 D_80075AD0;
void drawHudCounter(s32);

/* Ticks the HUD counter visibility timer. A restart request or a clear enable bit (8) resets it to 180 and shows the counter; while the bit is set the timer counts down and hides the counter at zero. Draws the HUD counter when D_80075AD0 is 1. */
s32 updateHudCounterTimer(s32 param) {
    OverlayState *state = &gOverlayState;
    if (state->restartRequest != 0 || !(state->flags & 8)) {
        state->visible = 1;
        state->restartRequest = 0;
        state->timer = 0xB4;
        if (state->flags & 8) goto l;
    } else {
l:
        gOverlayState.timer = gOverlayState.timer - 1;
        if (gOverlayState.timer < 0) gOverlayState.visible = 0;
    }
    if (D_80075AD0 == 1) drawHudCounter(param);
    return 1;
}
