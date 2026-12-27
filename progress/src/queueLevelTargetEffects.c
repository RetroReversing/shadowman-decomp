extern s16 animSlotIndices[];
extern s8 levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueButtonEffects(void);
void queueStanceEffects(void);
void updateSurfaceContactState(void);
void queueDirectionalEffects(void);
void queueLevelTargetEffect(void);
s32 areTargetSlotsIdle(void);
void queueScaledLevelEffect(void);

/* Queues the target's effects each frame: the two effect slots that are flagged, a rarer effect when the counter is high, then the button, direction, stance, surface and scaled-level effects. */ void queueLevelTargetEffects(void) {
    if (animSlotIndices[0] != -1 && (((u16 *)((s8 *)*(s32 *)&animSlotIndices[0x18] + animSlotIndices[0] * 0x38))[2] & 2)) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x5E, 0xA, 0x28, 2);
    }
    if (animSlotIndices[1] != -1 && (((u16 *)((s8 *)*(s32 *)&animSlotIndices[0x18] + animSlotIndices[1] * 0x38))[2] & 2)) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x5E, 0xA, 0x28, 2);
    }
    if (animSlotIndices[0x17] >= 0xC9 && areTargetSlotsIdle() != 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 1, 0xA, 0x96, 2);
    }
    queueButtonEffects();
    queueDirectionalEffects();
    queueStanceEffects();
    queueLevelTargetEffect();
    updateSurfaceContactState();
    queueScaledLevelEffect();
}
