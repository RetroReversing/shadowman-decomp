s32 loadEntitySpawnList();
s32 resetPointState();
s32 getImageBankHandle();
s32 resetStepHeightMesh();
s32 func_80232DB0();
s32 updateCameraFrame();
s32 pushPointNode();
s32 initLevelFlags();
s32 initLevelSystems();
s32 updateEventRefCounts();
s32 loadLevelEvents();
s32 loadLevelRecordBlob();
s32 resetPointSystemState();
s32 setupScreenLayers();
s32 setGlowEffect();
s32 initLevelOverlay(f32, f32, f32, u8);
s32 selectLevelAssets();
s32 gameFlagIsSet();
s32 resetPathState();
s32 loadLevelPaths();
s32 debugPrintf();
s32 modelSlotRequest();
s32 func_802D1F54();
s32 loadEventTable();
void updateRoomCounterObjects();
void func_80248D18();
void updateHeightSteppersByEvent();
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u8 pad28[0xC];
} LevelInfo;
extern const LevelInfo gLevelInfo[];
extern char D_209F38[];
extern char D_2C0674[];
extern s32 gDrawFlags;
extern s32 activeTeam;
extern s32 D_800305A0;
extern s16 gFragTimeSteps;
extern s32 D_8005E90C;
extern s32 activeModelBank;
extern s32 D_80072CB0;
extern s32 currentLevel;
extern s32 D_80074BF0;
extern char D_80074F70[];
extern s32 D_80075510;

/* Loads level levelIndex: sets up its camera, models, effects and per-level tables from the LevelInfo row. */ void loadLevel(s32 levelIndex) {
    currentLevel = levelIndex;
    D_8005E90C = getImageBankHandle(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk16);
    func_80232DB0(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk14);
    activeTeam = 0;
    setupScreenLayers();
    updateCameraFrame(D_80074F70);
    if (gLevelInfo[levelIndex].unk10 == -1) {
        D_800305A0 = 0;
    } else {
        D_800305A0 = 1;
        setGlowEffect(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk10, gLevelInfo[levelIndex].unk12);
    }
    D_80075510 = pushPointNode(D_80074BF0, 0, 0, D_2C0674, 0x20);
    initLevelOverlay(236.0f, 160.0f, 64.0f, gLevelInfo[levelIndex].unk9);
    gFragTimeSteps = 2;
    if (gLevelInfo[levelIndex].unk18 != -1) {
        loadLevelPaths(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk18);
    }
    resetPathState();
    resetPointState();
    resetPointSystemState();
    initLevelSystems();
    selectLevelAssets();
    if (gLevelInfo[levelIndex].unk1A != -1 && (gDrawFlags & 0x20)) {
        loadLevelRecordBlob(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk1A);
    }
    debugPrintf(D_209F38);
    if (gLevelInfo[levelIndex].unk1C != -1) {
        updateEventRefCounts(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk1C, gLevelInfo[levelIndex].unk1E);
    }
    if (gLevelInfo[levelIndex].unk22 != -1) {
        updateEventRefCounts(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk22, gLevelInfo[levelIndex].unk24);
    }
    if (gLevelInfo[levelIndex].unk26 != -1) {
        loadLevelEvents(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk26);
    }
    if (gLevelInfo[levelIndex].unk20 != -1) {
        loadEventTable(gLevelInfo[levelIndex].unkC, gLevelInfo[levelIndex].unk20);
    }
    switch (currentLevel) {
    case 8:
        updateRoomCounterObjects();
        break;
    case 1:
    case 17:
        func_80248D18(D_80072CB0);
    case 3:
    case 19:
        updateHeightSteppersByEvent();
        break;
    }
    modelSlotRequest(activeModelBank, gLevelInfo[levelIndex].unk4, 1);
    activeTeam = gLevelInfo[levelIndex].unk4;
    loadEntitySpawnList();
    func_802D1F54();
    resetStepHeightMesh();
    switch (currentLevel) {
    case 0xC:
        if (gameFlagIsSet(0x63)) {
            initLevelFlags();
        }
        break;
    case 0xE:
        if (gameFlagIsSet(0x64)) {
            initLevelFlags();
        }
        break;
    }
}
