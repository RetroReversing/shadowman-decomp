extern s32 gInputFlags;
extern struct { char pad[0xA]; s16 f; } animSlotIndices;
extern char levelTarget[];
void queueEffectRequest(void *, void *, int, int, int, int);

/* When the slot's f field is zero, queues effect 0x2B on the level target while input flag 0x80 is set, otherwise effect 0x2A. */ void queueTargetEffectIfIdle(void) {
    if (animSlotIndices.f == 0) {
        if (!(gInputFlags & 0x80)) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x2A, 0xA, 0x50, 2);
        } else {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x2B, 0xA, 0x50, 2);
        }
    }
}
