extern f32 D_80030F10;
extern s16 D_80030F14;
extern s16 D_80030F16;
extern s16 D_80030F18;
extern f32 D_80075AA0;
extern char gOverlayState[];
extern s32 D_80075AF4;

/* Stores value in word 27 of overlay slot 'slot'. If the value changes, the overlay is restarted: the fade timers are reset and the overlay is marked dirty. */
void setOverlaySlotValue(s32 slot, s32 value) {
    char *overlayState = gOverlayState;
    s32 *words = (s32 *)(overlayState + slot * 4);
    if (words[27] == value) {
        D_80075AA0 = *(f32 *)0x20E1E4;
    } else {
        words[27] = value;
        D_80075AA0 = *(f32 *)0x20E1E8;
    }
    D_80075AF4 = 1;
    D_80030F14 = 0xFF;
    D_80030F10 = *(f32 *)0x20E1EC;
    D_80030F16 = 0;
    D_80030F18 = 0xFF;
}
