s32 levelTargetEffectFinished();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void launchLevelTarget();
void startLevelTargetEffects();
extern s32 gInputFlags;
extern u8 animSlotIndices[];
extern u8 levelTarget[];

/* Once the level target's effect has finished and input flag 2 is clear, queues animation 0x35 on slot 2; otherwise launches the level target and starts its effects. */
void advanceLevelTargetLaunch(void) {
    if (levelTargetEffectFinished() != 0 && !(gInputFlags & 2)) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
    } else {
        launchLevelTarget();
        startLevelTargetEffects();
    }
}
