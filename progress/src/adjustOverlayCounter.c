typedef struct { u8 pad[0x84]; s32 counter; } OverlayState;
typedef struct { s32 cap[3]; } TrackedCountCaps;
extern OverlayState gOverlayState;
extern s32 gOverlayOverflowFlag;
extern TrackedCountCaps gTrackedCountCaps;
s32 countActiveTrackedObjects(s32);

/* Adds delta to the overlay counter, clamped to [0, cap] where cap depends on the active tracked objects. Returns the part of delta that could not be applied, and sets gOverlayOverflowFlag if any was left over. */
s32 adjustOverlayCounter(s32 delta) {
    TrackedCountCaps caps;
    s32 counter;
    s32 cap;

    caps = gTrackedCountCaps;
    counter = gOverlayState.counter + delta;
    gOverlayState.counter = counter;
    if (counter < 0) {
        delta -= counter;
        gOverlayState.counter = 0;
    } else {
        cap = caps.cap[countActiveTrackedObjects(0)];
        if (cap < gOverlayState.counter) {
            delta -= gOverlayState.counter - cap;
            gOverlayState.counter = cap;
        }
    }
    if (delta != 0) {
        gOverlayOverflowFlag = 1;
    }
    return delta;
}
