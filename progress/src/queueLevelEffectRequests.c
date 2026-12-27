typedef struct { char pad[8]; s16 v; char pad2[0x34-0xA]; } E;
typedef struct { char pad[0x44]; char *p44; } S;
typedef struct { char pad[0x14C]; f32 f; } T;
extern E gLevelInfo[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char animSlotIndices[];
extern char levelTarget[];
#define D_218824 (*(f32 *)0x218824)
void dispatchSlotHandler(s32, s32);
s32 getOverlayStateWord(s32);
void loadSlotEffectParams(s32, s32);
void queueEffectRequest(char *, char *, s32, s32, s32, s32);

/* Queues the target effect for the current level. Level 0 queues effect 0xD7 on the combo input; other levels queue 0xDD or 0xDE depending on the stance check. */ void queueLevelEffectRequests(void) {
    dispatchSlotHandler(4, -0x2710);
    loadSlotEffectParams(0, 0);
    if (gLevelInfo[currentLevel].v == 0) {
        if ((gInputFlags & 0x900) == 0x100) {
            ((T *)((S *)animSlotIndices)->p44)->f = D_218824;
            queueEffectRequest(levelTarget, animSlotIndices, 0xD7, 0xA, 0, 0);
        }
    } else if (gInputFlags & 0x100) {
        if (getOverlayStateWord(3) != 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xDD, 0xA, 0, 0);
            return;
        }
        ((T *)((S *)animSlotIndices)->p44)->f = D_218824;
        queueEffectRequest(levelTarget, animSlotIndices, 0xDE, 0xA, 0, 0);
    }
}
