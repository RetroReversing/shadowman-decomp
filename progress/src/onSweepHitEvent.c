s32 randomInt(void);
f32 randomFloatRange(f32);
void spawnSparkle(void *, f32 *, f32, f32, s32);
void runSweepHandler(void *, void *);
void updateSweepHitState(s32, void *, void *);

/* Handles a sweep event on the sweep object. Event 1 (hit): updates the hit state and spawns a spray of 32 sparkles scattered within 20 units of the sweep origin. Event 2: forwards to runSweepHandler and clears the sweep's timer at +0x30. */
/* Handles a sweep event on the sweep object. Event 1 (hit): updates the hit state and spawns a spray of 32 sparkles, each offset randomly by up to 20 units per axis from the sweep origin. Event 2: forwards to runSweepHandler and clears the sweep's timer at +0x30. */ void onSweepHitEvent(void *sweep, s32 event, void *hit) {
    void *hitObj;
    f32 sprayRange;
    f32 spray[3];
    u32 i;

    if (event == 1) {
        hitObj = *(void **)((char *)hit + 8);
        sprayRange = *(f32 *)0x216670;
        updateSweepHitState(*(s32 *)((char *)hitObj + 0x6c), hitObj, sweep);
        for (i = 0; i < 32; i++) {
            spray[0] = randomFloatRange(sprayRange);
            spray[1] = randomFloatRange(sprayRange);
            spray[2] = randomFloatRange(sprayRange);
            spawnSparkle((char *)sweep + 0x54, spray, 0.95f, 15.0f, (randomInt() % 2) + 3);
        }
    } else if (event == 2) {
        runSweepHandler(sweep, hit);
        *(s32 *)((char *)sweep + 0x30) = 0;
    }
}
