extern u8 gTextScrollEnabled;
extern s32 spawnTriggersDisabled;
extern u8 func_8022DEA0(void);
extern void refreshOverlayFlags(void);
extern void updateTimedOverlay(void *);
extern void updateHudCounterTimer(void *);
extern void updateCounterOverlayTimer(void *);
extern void updateOverlayTimer(void *);
extern void updateOverlayCountdown(void *);
extern void decayFragmentTimers(void);

/* Ticks the overlay timers and countdown for one frame, unless text scrolling or spawn triggers are disabled; returns 1 when the frame ran. */
s32 updateOverlaysIfEnabled(void *overlay) {
    if (gTextScrollEnabled == 0 && spawnTriggersDisabled == 0 && func_8022DEA0() == 0) {
        refreshOverlayFlags();
        updateTimedOverlay(overlay);
        updateHudCounterTimer(overlay);
        updateCounterOverlayTimer(overlay);
        updateOverlayTimer(overlay);
        updateOverlayCountdown(overlay);
        decayFragmentTimers();
        return 1;
    }
    return 0;
}
