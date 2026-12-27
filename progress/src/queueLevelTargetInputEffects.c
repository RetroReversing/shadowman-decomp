extern s32 gInputPressed;
extern s32 slotObjects[];
extern s32 animSlotIndices;
extern s32 levelTarget;
void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);

/* Queues level-target effect requests from the input state: a button press (bit 0x80) queues effect 0x59, an empty slot 6 queues effect 0x37, and a filled slot 2 queues effect 0x59 again. */
void queueLevelTargetInputEffects(void) {
    if (gInputPressed & 0x80) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x59, 0xA, 0x28, 2);
    }
    if (slotObjects[6] == 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x37, 0xA, 0x28, 2);
    }
    if (slotObjects[2] != 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x59, 0xA, 0x28, 2);
    }
}
