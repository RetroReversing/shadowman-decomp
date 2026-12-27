extern s32 gInputFlags;
extern s16 animSlotIndices[];
extern s32 levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* While the 0x40 input is held, queues the level target's stance effect. The animation depends on the animation index currently in slot 1: stance 1, stance 0, stance 4, or the default. */
void queueStanceEffects(void) {
    if (gInputFlags & 0x40) {
        if (animSlotIndices[2] == 1) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xB, 0xA, 0, 2);
        } else if (animSlotIndices[2] == 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xA, 0xA, 0, 2);
        } else if (animSlotIndices[2] == 4) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x72, 0xA, 0x1E, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0xA, 0xA, 0xA, 2);
        }
    }
}
