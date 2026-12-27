extern f32 levelTarget[];
extern s32 sweepDrawGroup;
extern void spawnSurfaceEffect(f32, void *, s32, s32);

/* Updates a sweep record: when sweepDrawGroup is clear it folds the record's value into levelTarget, and when the record is moving fast enough it spawns a surface effect at the slot. */ void updateSweepSurfaceEffect(u8 *sweepObj) {
    u8 *sweepSlot = *(u8 **)(sweepObj + 8);
    s32 *sweepRecord = *(s32 **)(sweepSlot + 0x6C);
    if (sweepDrawGroup == 0 && sweepRecord[0] == 3) {
        levelTarget[11] = levelTarget[11] + ((f32 *)sweepRecord)[9];
        sweepRecord[9] = 0;
        goto b3;
    } else if (sweepDrawGroup != 0) {
b3:
        if (sweepRecord[0] == 3 && sweepRecord[2] != 1 && *(f32 *)0x2037A4 < __builtin_fabsf(((f32 *)sweepRecord)[6])) {
            spawnSurfaceEffect(*(f32 *)0x2037A8, sweepSlot + 0x24, 0, -1);
        }
    }
}
