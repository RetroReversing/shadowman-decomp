typedef struct OverlayState {
    u8 pad00[0x78];
    s32 max;
    s32 pad7C;
    s32 count;
} OverlayState;
extern OverlayState gOverlayState;
extern s16 D_80030F20, D_80030F22, D_80030F24;
extern f32 D_80075AA0, D_80030F1C;
extern s32 D_80075AFC;

/* Adds amount to the overlay count and clamps it to 0..max. A positive add resets the overlay colours; any part that did not fit is returned and sets D_80075AFC. */
s32 addOverlayAmount(s32 amount) {
    OverlayState *state = &gOverlayState;
    state->count += amount;
    if (amount > 0) {
        D_80030F20 = 0xFF;
        D_80030F22 = 0xFF;
        D_80030F24 = 0;
        D_80075AA0 = *(f32 *)0x20E25C;
        D_80030F1C = *(f32 *)0x20E25C;
    }
    if (state->count < 0) {
        amount -= state->count;
        state->count = 0;
    } else if (state->max < state->count) {
        amount -= state->count - state->max;
        state->count = state->max;
    }
    if (amount != 0) {
        D_80075AFC = 1;
    }
    return amount;
}
