typedef struct OverlayState {
    u8 pad00[0x14];
    s32 flags;
    u8 pad18[0x18];
    s32 visible;
    s32 timer;
    u8 pad38[0x2C];
    s32 restartRequest;
} OverlayState;
extern OverlayState gOverlayState;
extern s32 D_80075AD8;
void drawOverlayAltValue(s32);

/* Ticks the overlay visibility timer. A restart request or a clear enable flag resets it to 180 and shows the overlay; while the flag is set the timer counts down and hides the overlay at zero. Draws the alt value when D_80075AD8 is 1. */
s32 updateOverlayTimer(s32 param) {
    OverlayState *state = &gOverlayState;
    if (state->restartRequest != 0 || !(state->flags & 0x10)) {
        state->visible = 1;
        state->restartRequest = 0;
        state->timer = 0xB4;
        if (state->flags & 0x10) goto l;
    } else {
l:
        gOverlayState.timer = gOverlayState.timer - 1;
        if (gOverlayState.timer < 0) gOverlayState.visible = 0;
    }
    if (D_80075AD8 == 1) drawOverlayAltValue(param);
    return 1;
}
