typedef struct { int a; unsigned short b; } SA;
typedef struct { int pad[4]; int x10; int pad2; float x18; } SB;
extern int gLevelTargetReady;
extern int gEffectsEnabled;
extern float gMotionStep;
extern SA animSlotIndices;
extern SB levelTarget;
extern short gLevelFrameCount;
void queueEffectRequest(void *, void *, int, int, int, int);
void setupLevelTarget(void);
void updateEffectSpawns(void);
void resetEffectStateForLevel(void);
void func_802C2F20(void);

/* Per-frame level target update: while the target is ready and effects are enabled it re-queues the target effect when the anim index changes and eases its x position; late in the level it sets up the target, otherwise it updates the effect spawns. */ void updateLevelTargetFrame(void) {
    if (gLevelTargetReady != 0 && gEffectsEnabled != 0) {
        if ((unsigned short)(animSlotIndices.b - 0x66) >= 2U) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x67, 0xA, 0x28, 2);
            levelTarget.x10 = 0;
        }
        {
        float easedX = levelTarget.x18;
        levelTarget.x18 = easedX + (*(float *)0x2183A4 - easedX) * gMotionStep * *(float *)0x2183A8;
        }
    }
    if (gLevelFrameCount >= 0x12D) {
        setupLevelTarget();
        resetEffectStateForLevel();
    } else {
        updateEffectSpawns();
    }
}
