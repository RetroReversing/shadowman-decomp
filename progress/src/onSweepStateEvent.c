extern void spawnEffectInstance(f32, s32, s32, s32);
extern void playTableSound(void *, s32);
extern void runSweepHandler(void *, void *);
extern void spawnRandomSpray(void *);
extern void updateSweepHitState(s32, void *, void *);
extern s32 D_8007BD38;
extern s32 D_8007BD3C;

/* Handles one sweep event for an object. Event 1 is a hit: it updates the hit state, spawns the
 * hit effect and spray, and clears the object's timer at 0x30. Event 2 runs the sweep handler.
 * Any other event starts the spray once, setting bit 4 of the flags at 0x50 and bumping the
 * counter at 0x51. */
void onSweepStateEvent(void *obj, s32 event, void *sweep) {
    void *sweepTarget;

    if (event == 1) {
        sweepTarget = *(void **)((u8 *)sweep + 8);
        updateSweepHitState(*(s32 *)((u8 *)sweepTarget + 0x6C), sweepTarget, obj);
        spawnEffectInstance(*(f32 *)0x2163C8, D_8007BD38, D_8007BD3C, 1);
        spawnRandomSpray(obj);
        playTableSound(obj, 0xA);
        *(s32 *)((u8 *)obj + 0x30) = 0;
        return;
    }
    if (event == 2) {
        runSweepHandler(obj, sweep);
        playTableSound(obj, 9);
        *(s32 *)((u8 *)obj + 0x30) = 0;
        return;
    }
    if (!(*(u8 *)((u8 *)obj + 0x50) & 4)) {
        *(u8 *)((u8 *)obj + 0x51) = (u8)(*(u8 *)((u8 *)obj + 0x51) + 1);
        *(u8 *)((u8 *)obj + 0x50) = (u8)(*(u8 *)((u8 *)obj + 0x50) | 4);
        spawnRandomSpray(obj);
        playTableSound(obj, 9);
    }
}
