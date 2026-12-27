typedef struct { char p0[4]; s16 idx; } S;
extern s32 gInputFlags;
extern S animSlotIndices;
extern char levelTarget[];
s32 isAimPathClear();
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* While the aim button is held and the aim path is clear, queues the level-target effect matching the current slot index (0x4B or 0x4C). */ void queueAimTargetEffects(void) {
    if ((gInputFlags & 1) && (isAimPathClear() != 0)) {
        if (animSlotIndices.idx == 0x4B) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x47, 0xA, 0x28, 2);
        }
        if (animSlotIndices.idx == 0x4C) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x48, 0xA, 0x28, 2);
        }
    }
}
