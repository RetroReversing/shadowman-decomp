extern s32 releaseSoundEntry(s32);
extern s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 loadSlotEffectParams(s32, s32);
extern s32 gInputFlags;
extern s32 stepperPointEffect[];
extern u8 animSlotIndices[];
extern u8 levelTarget[];

/* Queues the level target's effect when input flag 0x200 is set, releases the stepper point's sound entry if one is active, then reloads effect slot 1's parameters. */ void handleLevelTargetInput(void) {
    if (gInputFlags & 0x200) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x105, 0xA, 0x1E, 1);
    }
    if (stepperPointEffect[1] != 0) {
        releaseSoundEntry(stepperPointEffect[1]);
        stepperPointEffect[1] = 0;
    }
    loadSlotEffectParams(1, 0);
}
