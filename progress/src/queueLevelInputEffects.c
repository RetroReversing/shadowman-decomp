typedef struct { char pad[0x20C]; f32 f; } Inner;
typedef struct { char pad[0x44]; Inner *p; } S518;
typedef struct { char pad[8]; s16 v; char pad2[0x2A]; } Ent;
extern Ent gLevelInfo[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern S518 animSlotIndices;
extern char levelTarget[];
#define D_218820 (*(f32 *)0x218820)
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
int getOverlayStateWord(int);
void dispatchSlotHandler(s32, s32);
void loadSlotEffectParams(s32, s32);

/* Resets effect slots 4 and 1, then queues the input-driven effect for the current level: a level-info flag selects the first-level variant, otherwise slot 3 chooses between two effects. */ void queueLevelInputEffects(void) {
    dispatchSlotHandler(4, -0x2710);
    loadSlotEffectParams(1, 0);
    if (gLevelInfo[currentLevel].v == 0) {
        if ((gInputFlags & 0xA00) == 0x200) {
            animSlotIndices.p->f = D_218820;
            queueEffectRequest(levelTarget, &animSlotIndices, 0xCB, 10, 0, 1);
        }
    } else if (gInputFlags & 0x200) {
        if (getOverlayStateWord(3) != 0) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xD1, 10, 0, 1);
            return;
        }
        animSlotIndices.p->f = D_218820;
        queueEffectRequest(levelTarget, &animSlotIndices, 0xD2, 10, 0, 1);
    }
}
