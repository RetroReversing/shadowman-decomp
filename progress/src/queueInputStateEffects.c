typedef struct {
    char pad0[0xA];
    s16 unkA;
} S80075518;

s32 queueEffectRequest();
void updateSurfaceContactState();
void queueComboInputEffects(void);
void updateEffectAnchorMotion(f32);
void updateLockOnAimYaw();
void queueScaledLevelEffect();
extern s32 gInputFlags;
extern s32 gInputPressed;
extern f32 D_8003B030;
extern s32 gInputEffectLatched;
extern S80075518 animSlotIndices;
extern char levelTarget[];

/* Queues the effects triggered by this frame's button state, then runs the per-frame effect updates. */
void queueInputStateEffects(void) {
    s32 flags = gInputFlags;

    if ((flags & 0x28) != 0x28 && !(flags & 0x01000000)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&gInputFlags & 1) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x63, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&gInputFlags & 2) {
        D_8003B030 = *(f32 *)0x218478;
    }
    if (*(volatile s32 *)&gInputFlags & 0x80) {
        if (gInputEffectLatched == 0) {
            gInputEffectLatched = 1;
            queueEffectRequest(levelTarget, &animSlotIndices, 0x98, 0xA, 0x2D, 2);
        }
    }
    if (gInputPressed & 0x40) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x9C, 0xA, 0x2D, 2);
    }
    updateEffectAnchorMotion(*(f32 *)0x21847C);
    updateLockOnAimYaw();
    updateSurfaceContactState();
    if (animSlotIndices.unkA == 0) {
        queueScaledLevelEffect();
    }
    queueComboInputEffects();
}
