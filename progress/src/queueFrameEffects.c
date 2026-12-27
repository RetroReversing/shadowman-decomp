extern s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern void queueButtonEffects(void);
extern void queueStanceEffects(void);
extern void updateSurfaceContactState(void);
extern void queueComboInputEffects(void);
extern void updateEffectAnchorMotion(f32);
extern void probeSweepLanding(void);
extern void queueLevelTargetEffect(void);
extern void queueScaledLevelEffect(void);
extern s32 gInputFlags;
extern s32 animSlotIndices, levelTarget;

/* Queues this frame's effects: dash and jump-attack trails from the input flags, then the button, stance, combo and landing effects. */
/* Queues the per-frame effects: input-flag effect requests first, then the button, stance, combo, landing and anchor effects. */ void queueFrameEffects(void)
{
    if (gInputFlags & 0x20)
    {
        if (gInputFlags & 4)
        {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x62, 0xA, 0x4B, 2);
            goto rest;
        }
        if (gInputFlags & 8)
        {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x63, 0xA, 0x4B, 2);
        }
    }
rest:
    if (gInputFlags & 0x800000)
    {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x62, 0xA, 0x4B, 2);
    }
    if (gInputFlags & 0x1000000)
    {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x63, 0xA, 0x4B, 2);
    }
    queueButtonEffects();
    queueLevelTargetEffect();
    updateEffectAnchorMotion(*(f32 *)0x218508);
    updateSurfaceContactState();
    queueScaledLevelEffect();
    queueComboInputEffects();
    probeSweepLanding();
    queueStanceEffects();
}
