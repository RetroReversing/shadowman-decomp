s32 queuePointEffect(s32 *, s32, s16);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 loadSlotEffectParams(s32, s32);
extern s32 gInputFlags;
extern s32 stepperPointEffect;
extern s32 animSlotIndices;
extern s32 levelTarget;
extern s32 stepperSoundOrigin;
extern s16 D_216C56;

/* Starts the stepper point effect if it isn't playing, and unless input flag 0x100 is set, queues the level target effect and resets slot params. */ void updateStepperPointEffect(void) {
    s32 *effectHandle;
    effectHandle = &stepperPointEffect;
    if ((*effectHandle) == 0) {
        (*effectHandle) = queuePointEffect(&stepperSoundOrigin, 0x7F, D_216C56);
    }
    loadSlotEffectParams(0, 1);
    if (!(gInputFlags & 0x100)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x106, 0xA, 0x78, 0);
        loadSlotEffectParams(0, 0);
    }
}
