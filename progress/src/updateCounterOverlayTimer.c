typedef struct OverlayState {
    u8 pad00[0x14];
    s32 flags;
    u8 pad18[8];
    s32 visible;
    s32 timer;
    u8 pad28[0x30];
    s32 restartRequest;
} OverlayState;
extern OverlayState gOverlayState;
extern s32 D_80075AC8;
void drawCounterHud(s32);

/* Ticks the counter HUD visibility timer. A restart request or a clear enable flag resets it to 180 and shows the HUD; while the flag is set the timer counts down and hides the HUD at zero. Draws the counter when D_80075AC8 is 1. */
s32 updateCounterOverlayTimer(s32 param) {
    OverlayState *state = &gOverlayState;
    if (state->restartRequest != 0 || !(state->flags & 4)) {
        state->visible = 1;
        state->restartRequest = 0;
        state->timer = 0xB4;
        if (state->flags & 4) goto l;
    } else {
l:
        gOverlayState.timer = gOverlayState.timer - 1;
        if (gOverlayState.timer < 0) gOverlayState.visible = 0;
    }
    if (D_80075AC8 == 1) drawCounterHud(param);
    return 1;
}
