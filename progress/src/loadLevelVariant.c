extern s32 gLastQuantizedValue;
extern u8 pendingSpawn[];
extern s32 levelStreamStage;
extern s16 D_80045640[][3];
extern u8 D_8004AE48[];
extern s32 currentLevel;
extern u8 gStreamBuffers[];
extern s32 gStreamRowTable[];
extern u8 gLevelInfo[];
s32 loadImageBank();
s32 loadModelFromArchive();
s32 updateTargetImageBank();
s32 scaleStreamRows(f32);
s32 scaleRowsByFactor(s32, f32);
typedef struct { u8 unk00[8]; s16 flag8; u8 unk0A[0x2a]; } LevelRow;

/* Picks this level's variant from the active flag bits (or whether the level has a row), loads its model and image bank, then scales the pending spawn data when its flags are set. */
void loadLevelVariant(void) {
    s32 *modelOut;
    s32 *target;
    u8 *pending;
    LevelRow *rows;

    if (gLastQuantizedValue & 0x20) {
        levelStreamStage = 2;
    } else if (gLastQuantizedValue & 0x40) {
        levelStreamStage = 3;
    } else if (gLastQuantizedValue & 0x80) {
        levelStreamStage = 5;
    } else if (gLastQuantizedValue & 0x100) {
        levelStreamStage = 4;
    } else if (gLastQuantizedValue & 0x200) {
        levelStreamStage = 6;
    } else if ((rows = (LevelRow *)gLevelInfo, rows[currentLevel].flag8) == 0) {
        levelStreamStage = 1;
    } else {
        levelStreamStage = 0;
    }
    modelOut = gStreamRowTable;
    loadModelFromArchive(D_8004AE48, D_80045640[levelStreamStage][0], D_80045640[levelStreamStage][1], modelOut, gStreamBuffers, 4);
    if (levelStreamStage != 0) {
        target = modelOut - 0x19;
        target[0x20] = loadImageBank(D_80045640[levelStreamStage][2], target[0x20], 0);
    } else {
        updateTargetImageBank(1);
    }
    pending = pendingSpawn;
    if (*(s32 *)(pending + 0x30) & 4) {
        scaleRowsByFactor(gStreamRowTable[0], 0.5f);
    }
    if (*(s32 *)(pendingSpawn + 0x30) & 0x400) {
        scaleStreamRows(*(f32 *)0x2181D4);
    }
}
