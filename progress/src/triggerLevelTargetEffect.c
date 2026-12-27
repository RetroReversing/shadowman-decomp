typedef struct { char pad[0x1C]; u16 flags; } S1;
typedef struct { char pad[0x18]; s32 v; } S2;
extern S1 animSlotIndices;
extern S2 levelTarget;
s32 queueEffectRequest();
extern s32 gInputFlags;
extern f32 gRegionCollapseRadius;

/* When the spawn trigger value matches and effect flag 2 is set, clears the level target value and queues a level target effect: a stronger one while input flag 1 is held, otherwise a weaker one. */
void triggerLevelTargetEffect(void) {
    if ((gRegionCollapseRadius == *(f32 *)0x21840C) && (animSlotIndices.flags & 2)) {
        if (gInputFlags & 1) {
            levelTarget.v = 0;
            queueEffectRequest(&levelTarget, &animSlotIndices, 4, 0xA, 0x4B, 2);
        } else {
            levelTarget.v = 0;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x46, 2);
        }
    }
}
