typedef struct { char pad[8]; s16 f8; char pad2[0x2A]; } Ent34;
s32 queueEffectRequest();
s32 isAimPathClear();
extern Ent34 gLevelInfo[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char animSlotIndices[];
extern char levelTarget[];

/* When input flag 1 is set and the aim path is clear, queues the aim effect for the current level's variant. */ /* When the fire input is held and the aim path is clear, queues the aim effect for the current level's variant. */ void queueAimPathEffect(void) {
    if ((gInputFlags & 1) && (isAimPathClear() != 0)) {
        if (gLevelInfo[currentLevel].f8 == 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x20, 0xA, 0x28, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0x1F, 0xA, 0x28, 2);
        }
    }
}
