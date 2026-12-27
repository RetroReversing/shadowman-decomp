typedef struct { f32 x, y, z; } V_5CAA4;
typedef struct { u8 pad0[0x18]; f32 vx, vy, vz; V_5CAA4 pos; u8 pad30[0x41]; u8 unk71; } O_5CAA4;
typedef struct { u8 pad0[2]; u8 flag; u8 id; s16 x, y, z; u8 padA[2]; f32 vy; } S_5CAA4;
typedef struct { u8 pad0[0x24]; V_5CAA4 pos; f32 unk30; } P_5CAA4;
typedef struct { u8 pad0[7]; u8 id; u8 pad8[0x2C]; } T_5CAA4;
void debugPrintf(void *);
s32 gameFlagIsSet(s32);
void setGameFlag(s32);
u8 trackedObjectHasStatus(s32);
void loadLevel(s32);
void selectLevelTargetModel(void);
void modelSlotRequest(s32, s8, s32);
extern u8 D_20A0B0[];
extern s8 pendingLevel;
extern s32 currentLevel;
extern S_5CAA4 pendingSpawn;
extern O_5CAA4 levelTarget;
extern T_5CAA4 gLevelInfo[];
extern s32 activeModelBank;
extern P_5CAA4 *activeSkin;
extern P_5CAA4 *gActiveObject;
extern V_5CAA4 D_80074F70;

/* Loads the pending level, sets its game-flag group, and places levelTarget at its spawn point. */ void startPendingLevel(void) {
    debugPrintf(D_20A0B0);
    currentLevel = pendingLevel;
    if (gameFlagIsSet(0x20) != 0) {
        switch (currentLevel) {
        case 1:
            currentLevel = 0x11;
            break;
        case 2:
            currentLevel = 0x12;
            break;
        case 3:
            currentLevel = 0x13;
            break;
        case 0:
            currentLevel = 0x10;
            break;
        }
    }
    switch (currentLevel) {
    case 1:
    case 2:
    case 3:
    case 16:
    case 17:
    case 18:
    case 19:
        setGameFlag(0x11);
        break;
    case 4:
    case 5:
        setGameFlag(0x10);
        break;
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    case 13:
    case 15:
        setGameFlag(0x12);
        break;
    case 0:
        if (trackedObjectHasStatus(0x10) + trackedObjectHasStatus(0x11) + trackedObjectHasStatus(0x1C) == 3) {
            currentLevel = 0x10;
        }
        break;
    case 20:
        break;
    }
    loadLevel(currentLevel);
    if (pendingSpawn.flag == 0) {
        P_5CAA4 *p;
        u8 id = gLevelInfo[currentLevel].id;
        levelTarget.unk71 = id;
        modelSlotRequest(activeModelBank, id, 1);
        p = activeSkin;
        levelTarget.pos.x = p->pos.x;
        levelTarget.pos.y = p->pos.y;
        levelTarget.pos.z = p->pos.z;
        levelTarget.vy = p->unk30;
        levelTarget.vx = levelTarget.vz = 0.0f;
    } else {
        levelTarget.unk71 = pendingSpawn.id;
        modelSlotRequest(activeModelBank, pendingSpawn.id, 1);
        levelTarget.pos.x = pendingSpawn.x + gActiveObject->pos.x;
        levelTarget.pos.y = pendingSpawn.y + gActiveObject->pos.y;
        levelTarget.pos.z = pendingSpawn.z + gActiveObject->pos.z;
        levelTarget.vy = pendingSpawn.vy;
        levelTarget.vx = levelTarget.vz = 0.0f;
    }
    selectLevelTargetModel();
    D_80074F70.x = levelTarget.pos.x;
    D_80074F70.y = levelTarget.pos.y;
    D_80074F70.z = levelTarget.pos.z;
}
