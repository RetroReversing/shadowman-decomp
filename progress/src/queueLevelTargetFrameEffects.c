extern f32 gLevelTargetMoveScale[];
extern s32 gInputFlags;
extern char slotObjects[];
extern f32 gMotionStep;
extern char animSlotIndices[];
extern char levelTarget[];
s32 queueEffectRequest();
s32 updateSurfaceContactState();
s32 areTargetSlotsIdle();
s32 func_802C6FA8();
s32 queueScaledLevelEffect();

/* Queues this frame's level target effects, moves the target on the D-pad input, and updates its contact state. */ void queueLevelTargetFrameEffects(void) {
    char *slots;
    char *target;
    if (!(gInputFlags & 0x40)) {
        if (areTargetSlotsIdle() == 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xD, 0xA, 0, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0xE, 0xA, 0, 2);
        }
    }
    if (gInputFlags & 4) {
        target = levelTarget;
        *(f32 *)(target + 0x1C) = *(f32 *)(target + 0x1C) - gMotionStep * gLevelTargetMoveScale[0];
    } else if (gInputFlags & 8) {
        target = levelTarget;
        *(f32 *)(target + 0x1C) = *(f32 *)(target + 0x1C) + gMotionStep * gLevelTargetMoveScale[1];
    }
    slots = slotObjects;
    if (*(s32 *)(slots + 0xC) != 0 || *(s32 *)(slots + 0x1C) != 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x61, 0xA, 0x28, 2);
    }
    updateSurfaceContactState();
    queueScaledLevelEffect();
}
