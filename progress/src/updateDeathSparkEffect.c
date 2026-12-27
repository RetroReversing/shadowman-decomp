/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 randomInt();                                /* extern */
f32 randomFloatRange(f32);                             /* extern */
s32 spawnSparkle(void *, f32 *, f32, f32, s32); /* extern */
s32 releaseProjectileIfDone(void *);                      /* extern */
s32 updateCollisionOwner();                            /* extern */
extern s32 D_8007DB88;

/* Fades the effect timer, spawns sparks, emits a 32-spark burst when the effect is in front of its surface plane, and releases the effect when the timer runs out. */ void updateDeathSparkEffect(void *effect) {
    f32 sparkPos[3];
    f32 sparkRange;
    f32 newTimer;
    register u32 burstStep;
    unsigned sparkIndex;
    void *surface;

    updateCollisionOwner();
    newTimer = (*(f32 *)((char *)(effect) + 0x30)) - (*(f32 *)((char *)(&D_8007DB88) + 4));
    (*(f32 *)((char *)(effect) + 0x30)) = newTimer;
    if (newTimer <= 0.0f) {
        (*(f32 *)((char *)(effect) + 0x30)) = 0.0f;
    }
    burstStep = 0;
    do {/*__repair_loop_weight*/do {
        burstStep += 1;} while (0);
        spawnSparkle(effect + 0x54, effect + 0x6C, 0.85f, 15.0f, (randomInt() % 2) + 3);
    } while (burstStep < 3U);
    surface = (*(void **)((char *)(effect) + 0xC));
    if (surface != NULL) {
        sparkIndex = 0;
        if ((((*(f32 *)((char *)(surface) + 0)) * (*(f32 *)((char *)(effect) + 0x54))) + ((*(f32 *)((char *)(surface) + 4)) * (*(f32 *)((char *)(effect) + 0x58))) + ((*(f32 *)((char *)(surface) + 8)) * (*(f32 *)((char *)(effect) + 0x5C))) + (*(f32 *)((char *)(surface) + 0xC))) > 0.0f) {
            sparkRange = *(f32 *)0x216664;
            (*(f32 *)((char *)(effect) + 0x30)) = 0.0f;
            do {
                sparkPos[0] = randomFloatRange(sparkRange);
                sparkPos[1] = randomFloatRange(sparkRange);
                sparkPos[2] = randomFloatRange(sparkRange);
                spawnSparkle(effect + 0x54, sparkPos, 0.95f, 15.0f, (randomInt() % 2) + 3);
                sparkIndex += 1;
            } while (sparkIndex < 0x20U);
        }
    }
    if ((*(f32 *)((char *)(effect) + 0x30)) <= 0.0f) {
        releaseProjectileIfDone(effect);
    }
}
