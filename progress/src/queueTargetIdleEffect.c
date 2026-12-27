extern int queueEffectRequest(void *, void *, int, int, int, int);
extern int areTargetSlotsIdle();
extern int gInputFlags;
extern char animSlotIndices[];
extern char levelTarget[];

/* Unless input flag 2 is held, queues the level target's effect for slot 2, with the idle flag set when neither target slot has an object. */ void queueTargetIdleEffect(void) {
    if (!(gInputFlags & 2)) {
        if (areTargetSlotsIdle() != 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 1, 0xA, 0x4B, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0, 0xA, 0x4B, 2);
        }
    }
}
