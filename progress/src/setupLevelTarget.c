typedef struct { s8 a, b, c; } E8026EA40;
typedef struct { s32 unk0; s32 unk4; u8 pad[0x2C]; } T8026EA40;
typedef struct { u8 pad0[0x18]; s32 unk18; f32 unk1C; u8 pad20[4]; f32 x, y, z; u8 pad30[0x41]; u8 unk71; } O8026EA40;
typedef struct { u8 pad0[0x24]; f32 x, y, z, w; } P8026EA40;
typedef union { s32 w; u8 b[4]; } U8026EA40;
extern E8026EA40 levelTargetTable[];
extern s32 currentLevel;
extern s32 pendingLevelId;
extern s8 levelTargetMode;
extern s8 pendingSpawn[];
extern s32 gFrameCounter;
extern s32 activeModelBank;
extern T8026EA40 gLevelInfo[];
extern O8026EA40 levelTarget;
extern U8026EA40 activeModelSlot;
extern P8026EA40 *activeSkin;
extern s32 activeTeam;
extern u8 animSlotIndices[];
extern s32 slotPhase;
s32 checkLevelZeroTargetFlag(void);
void dispatchSlotHandler(s32, s32);
void setEffectMode(s32, s32, s32, s32, s32);
void resetPointLevelState(void);
void initLevelTarget(void);
void waitPiDmaDone(void);
void queueStepperSound(s32, s32, s32, s32);
void modelSlotRequest(s32, s32, s32);
void loadLevelEntry(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802600D8(s32);
void selectLevelTargetModel(void);
void setLevelTargetSlotPair(void);
void resetAimTargetForLevel(void);

/* Per-frame level target setup: on levels flagged in levelTargetTable, spawns the target model and its effects once, then selects the level's target model for the current level. */ void setupLevelTarget(void) {
    if (levelTargetTable[currentLevel].b == 1) {
        if (checkLevelZeroTargetFlag() != 0) {
            dispatchSlotHandler(1, 0x1388);
            pendingLevelId = 4;
            levelTargetMode = 0x13;
            return;
        }
        setEffectMode(1, 0x1E, 0, 0, 0);
        resetPointLevelState();
        if (pendingSpawn[1] == -1) {
            initLevelTarget();
            return;
        }
        waitPiDmaDone();
        queueStepperSound(0x28, -1, 1, 0x7F);
        gFrameCounter = 1;
        modelSlotRequest(activeModelBank, gLevelInfo[currentLevel].unk4, 1);
        {
            s32 team;
            levelTarget.unk71 = activeModelSlot.b[3];
            team = *(s32 *)(void *)&activeModelSlot;
            levelTarget.x = activeSkin->x;
            levelTarget.y = activeSkin->y;
            levelTarget.z = activeSkin->z;
            levelTarget.unk1C = activeSkin->w;
            activeTeam = team;
            levelTarget.unk18 = 0;
        }
        loadLevelEntry(pendingSpawn[1]);
        queueEffectRequest(&levelTarget, animSlotIndices, 0, 0xA, 0, 2);
        func_802600D8(0);
        func_802600D8(1);
        queueEffectRequest(&levelTarget, animSlotIndices, -1, 0xA, 0, 0);
        queueEffectRequest(&levelTarget, animSlotIndices, -1, 0xA, 0, 1);
        dispatchSlotHandler(1, 0x1388);
        slotPhase = 4;
    }
    switch (currentLevel) {
    case 10:
        selectLevelTargetModel();
        setLevelTargetSlotPair();
        resetAimTargetForLevel();
        break;
    case 6:
    case 7:
    case 8:
        selectLevelTargetModel();
        resetAimTargetForLevel();
        break;
    }
}

