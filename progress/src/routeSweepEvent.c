s32 runSweepHandler(s32 impactState, void *sweep);
s32 updateSweepHitState(s32, void *, s32);

/* Routes a sweep event: type 1 updates the hit state of the sweep's hit object, type 2 runs the sweep's impact handler. */
void routeSweepEvent(s32 impactState, s32 eventType, void *sweep) {
    void *hitObj;

    if (eventType == 1) {
        hitObj = *(void **)((s8 *)sweep + 8);
        updateSweepHitState(*(s32 *)((s8 *)hitObj + 0x6C), hitObj, impactState);
    } else if (eventType == 2) {
        runSweepHandler(impactState, sweep);
    }
}
