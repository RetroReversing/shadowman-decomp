typedef struct { s8 a, b, c; } E8026EA40;
typedef struct { s32 unk0; s32 unk4; u8 pad[0x2C]; } T8026EA40;
typedef struct { u8 pad0[0x18]; s32 unk18; f32 unk1C; u8 pad20[4]; f32 x, y, z; u8 pad30[0x41]; u8 unk71; } O8026EA40;
typedef struct { u8 pad0[0x24]; f32 x, y, z, w; } P8026EA40;
typedef union { s32 w; u8 b[4]; } U8026EA40;
extern E8026EA40 levelTargetTable[];
extern s32 currentLevel;
extern s32 D_8005E9CC;
extern s8 D_80075F21;
extern s8 pendingSpawn[];
extern s32 D_8005276C;
extern s32 activeModelBank;
extern T8026EA40 D_209890[];
extern O8026EA40 levelTarget;
extern U8026EA40 D_8005EA0C;
extern P8026EA40 *activeSkin;
extern s32 activeTeam;
extern u8 effectMatrices[];
extern s32 D_80030C74;
s32 func_8026E9E0(void);
void func_80268E6C(s32, s32);
void setEffectMode(s32, s32, s32, s32, s32);
void func_80275FB8(void);
void func_8025C2B0(void);
void waitPiDmaDone(void);
void func_80107D8C(s32, s32, s32, s32);
void modelSlotRequest(s32, s32, s32);
void func_802D2B40(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802600D8(s32);
void selectLevelTargetModel(void);
void func_80251E40(void);
void func_80250DC4(void);

/* Per-frame level target setup: on levels flagged in levelTargetTable, spawns the target model and its effects once, then selects the level's target model for the current level. */ void setupLevelTarget(void) {
    if (levelTargetTable[currentLevel].b == 1) {
        if (func_8026E9E0() != 0) {
            func_80268E6C(1, 0x1388);
            D_8005E9CC = 4;
            D_80075F21 = 0x13;
            return;
        }
        setEffectMode(1, 0x1E, 0, 0, 0);
        func_80275FB8();
        if (pendingSpawn[1] == -1) {
            func_8025C2B0();
            return;
        }
        waitPiDmaDone();
        func_80107D8C(0x28, -1, 1, 0x7F);
        D_8005276C = 1;
        modelSlotRequest(activeModelBank, D_209890[currentLevel].unk4, 1);
        {
            s32 team;
            levelTarget.unk71 = D_8005EA0C.b[3];
            team = *(s32 *)(void *)&D_8005EA0C;
            levelTarget.x = activeSkin->x;
            levelTarget.y = activeSkin->y;
            levelTarget.z = activeSkin->z;
            levelTarget.unk1C = activeSkin->w;
            activeTeam = team;
            levelTarget.unk18 = 0;
        }
        func_802D2B40(pendingSpawn[1]);
        queueEffectRequest(&levelTarget, effectMatrices, 0, 0xA, 0, 2);
        func_802600D8(0);
        func_802600D8(1);
        queueEffectRequest(&levelTarget, effectMatrices, -1, 0xA, 0, 0);
        queueEffectRequest(&levelTarget, effectMatrices, -1, 0xA, 0, 1);
        func_80268E6C(1, 0x1388);
        D_80030C74 = 4;
    }
    switch (currentLevel) {
    case 10:
        selectLevelTargetModel();
        func_80251E40();
        func_80250DC4();
        break;
    case 6:
    case 7:
    case 8:
        selectLevelTargetModel();
        func_80250DC4();
        break;
    }
}

