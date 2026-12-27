extern void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
void updateSurfaceContactState(void);
void queueComboInputEffects(void);
void updateEffectAnchorMotion(f32);
void updateLockOnAimYaw(void);
void queueScaledLevelEffect(void);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern f32 D_8003AFF8;
extern s32 gInputEffectLatched;
extern s32 animSlotIndices;
extern s16 D_80075522;
extern s32 levelTarget;

/* Queues effect requests for this frame's pressed and held input flags, then updates aim, anchor and surface-contact effect state. */ void queueButtonInputEffects(void) {
    if ((gInputFlags & 0x24) != 0x24) {
        if (!(gInputFlags & 0x800000)) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x2D, 2);
        }
    }
    if (gInputFlags & 1) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x62, 0xA, 0x2D, 2);
    }
    if (gInputFlags & 2) {
        D_8003AFF8 = *(f32 *)0x218470;
    }
    if ((*(volatile s32 *)&gInputFlags & 0x80) && (gInputEffectLatched == 0)) {
        gInputEffectLatched = 1;
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x94, 0xA, 0x2D, 2);
    }
    updateLockOnAimYaw();
    updateEffectAnchorMotion(*(f32 *)0x218474);
    if (gInputPressed & 0x40) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x99, 0xA, 0x2D, 2);
    }
    updateSurfaceContactState();
    if (D_80075522 == 0) {
        queueScaledLevelEffect();
    }
    queueComboInputEffects();
}
