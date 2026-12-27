s32 playSweepSlotSound(void *, s32);
s32 runSweepHandler(void *, void *);
s32 updateSweepHitState(s32, void *, void *);

/* Handles an event for a sweep slot once its counter is at least 4: event 1 updates the hit state and plays slot sound 5; event 2 runs the sweep handler. */ void processSweepSlotEvent(void *sweep, s32 event, void *source) {
    void *hitEntry;

    if (*(s8 *)((u8 *)sweep + 0x51) >= 4) {
        if (event == 1) {
            hitEntry = *(void **)((u8 *)source + 8);
            updateSweepHitState(*(s32 *)((u8 *)hitEntry + 0x6C), hitEntry, sweep);
            playSweepSlotSound(sweep, 5);
            return;
        }
        if (event == 2) {
            runSweepHandler(sweep, source);
        }
    }
}
