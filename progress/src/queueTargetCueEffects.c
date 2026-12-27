extern s32 gInputPressed;
extern s32 slotObjects[];
extern s32 animSlotIndices;
extern s32 levelTarget;
void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);

/* Queues level-target cue effects: one on a button press, one when slot 2 is empty, and one when slot 6 is filled. */ void queueTargetCueEffects(void) {
    if (gInputPressed & 0x80) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x5A, 0xA, 0x28, 2);
    }
    if (slotObjects[2] == 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x37, 0xA, 0x28, 2);
    }
    if (slotObjects[6] != 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x5A, 0xA, 0x28, 2);
    }
}
