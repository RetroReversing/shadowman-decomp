typedef struct { char pad[4]; s16 kind; char pad2[0x2A]; char *effectState; } EffectMatrices;
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateStickTilt(void);
void playSweepContactSounds(void);
void queueScaledLevelEffect(void);
extern s32 gInputFlags;
extern f32 stickTiltY;
extern s16 sweepContactsActive;
extern f32 D_800458A8;
extern EffectMatrices animSlotIndices;
extern char levelTarget[];

/* Per-frame target effects: sweep contact sounds, level target effect requests, and stick tilt. */
void runTargetFrameEffects(void) {
    *(s32 *)(animSlotIndices.effectState + 0x410) = 0;
    *(s32 *)(animSlotIndices.effectState + 0x40C) = 0;
    if (sweepContactsActive != 0) {
        playSweepContactSounds();
        if (animSlotIndices.kind != 0x14) {
            if (gInputFlags & 2) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x15, 0xA, 0xA, 2);
            } else {
                queueEffectRequest(levelTarget, &animSlotIndices, 0x16, 0xA, 0x14, 2);
            }
        }
    }
    if (gInputFlags & 0x80) {
        stickTiltY = D_800458A8;
    }
    updateStickTilt();
    queueScaledLevelEffect();
}
