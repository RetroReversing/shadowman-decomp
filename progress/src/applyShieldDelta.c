extern u8 D_8007DB7F;
extern struct { char pad[0x6C]; s32 a; s32 b; } gOverlayState;
extern s16 D_80030F0A;
extern f32 D_80075AA0;
extern s32 D_80075AEC;

/* Adds a signed delta to the shield energy (gOverlayState.b, capped at gOverlayState.a), returns the part that did not fit, and flags the overflow; does nothing when D_8007DB7F is set. */ s32 applyShieldDelta(s32 delta) {
    s32 energy;
    if (D_8007DB7F == 1) {
        return delta;
    }
    energy = gOverlayState.b + delta;
    gOverlayState.b = energy;
    if (energy <= 0) {
        delta -= energy;
        gOverlayState.b = 0;
    } else {
        D_80030F0A = 0xFF;
        D_80075AA0 = *(f32 *)0x20E258;
        if (gOverlayState.a < energy) {
            delta -= energy - gOverlayState.a;
            gOverlayState.b = gOverlayState.a;
        }
    }
    if (delta != 0) {
        D_80075AEC = 1;
    }
    return delta;
}
