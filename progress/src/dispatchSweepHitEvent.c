s32 playTableSound(void *, s32);
s32 runSweepHandler(void *, void *);
s32 updateSweepHitState(s32, void *, void *);

/* Handles a sweep event: event 1 updates the hit target's state, event 2 runs the sweep handler; the first hit plays sound 0x35 and marks the sweep as hit. */ void dispatchSweepHitEvent(void *sweep, s32 event, void *hit) {
    void *target;

    if (event == 1) {
        target = *(void **)((u8 *)hit + 8);
        updateSweepHitState(*(s32 *)((u8 *)target + 0x6C), target, sweep);
    } else if (event == 2) {
        runSweepHandler(sweep, hit);
        *(s32 *)((u8 *)sweep + 0x30) = 0;
    }
    if (!(*(u8 *)((u8 *)sweep + 0x50) & 4)) {
        playTableSound(sweep, 0x35);
        *(u8 *)((u8 *)sweep + 0x50) |= 4;
    }
    *(s32 *)((u8 *)sweep + 0x30) = 0;
}
