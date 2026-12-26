s32 loadEntitySpawnList();
s32 func_8010E86C();
s32 func_8021DD0C();
s32 func_80225CD0();
s32 func_80232DB0();
s32 updateCameraFrame();
s32 func_80239174();
s32 func_802422FC();
s32 func_802429C0();
s32 func_80242A20();
s32 func_80242B40();
s32 loadLevelRecordBlob();
s32 func_80260E74();
s32 setupScreenLayers();
s32 func_80268840();
s32 func_80268B14(f32, f32, f32, u8);
s32 selectLevelAssets();
s32 gameFlagIsSet();
s32 func_80275578();
s32 func_8029225C();
s32 func_802D0850();
s32 modelSlotRequest();
s32 func_802D1F54();
s32 func_802D2C6C();
void func_802566A8();
void func_80248D18();
void func_80259A2C();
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
extern const LevelInfo D_209890[];
extern char D_209F38[];
extern char D_2C0674[];
extern s32 D_8002C0F0;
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
    D_8005E90C = func_8021DD0C(D_209890[levelIndex].unkC, D_209890[levelIndex].unk16);
    func_80232DB0(D_209890[levelIndex].unkC, D_209890[levelIndex].unk14);
    activeTeam = 0;
    setupScreenLayers();
    updateCameraFrame(D_80074F70);
    if (D_209890[levelIndex].unk10 == -1) {
        D_800305A0 = 0;
    } else {
        D_800305A0 = 1;
        func_80268840(D_209890[levelIndex].unkC, D_209890[levelIndex].unk10, D_209890[levelIndex].unk12);
    }
    D_80075510 = func_80239174(D_80074BF0, 0, 0, D_2C0674, 0x20);
    func_80268B14(236.0f, 160.0f, 64.0f, D_209890[levelIndex].unk9);
    gFragTimeSteps = 2;
    if (D_209890[levelIndex].unk18 != -1) {
        func_8029225C(D_209890[levelIndex].unkC, D_209890[levelIndex].unk18);
    }
    func_80275578();
    func_8010E86C();
    func_80260E74();
    func_802429C0();
    selectLevelAssets();
    if (D_209890[levelIndex].unk1A != -1 && (D_8002C0F0 & 0x20)) {
        loadLevelRecordBlob(D_209890[levelIndex].unkC, D_209890[levelIndex].unk1A);
    }
    func_802D0850(D_209F38);
    if (D_209890[levelIndex].unk1C != -1) {
        func_80242A20(D_209890[levelIndex].unkC, D_209890[levelIndex].unk1C, D_209890[levelIndex].unk1E);
    }
    if (D_209890[levelIndex].unk22 != -1) {
        func_80242A20(D_209890[levelIndex].unkC, D_209890[levelIndex].unk22, D_209890[levelIndex].unk24);
    }
    if (D_209890[levelIndex].unk26 != -1) {
        func_80242B40(D_209890[levelIndex].unkC, D_209890[levelIndex].unk26);
    }
    if (D_209890[levelIndex].unk20 != -1) {
        func_802D2C6C(D_209890[levelIndex].unkC, D_209890[levelIndex].unk20);
    }
    switch (currentLevel) {
    case 8:
        func_802566A8();
        break;
    case 1:
    case 17:
        func_80248D18(D_80072CB0);
    case 3:
    case 19:
        func_80259A2C();
        break;
    }
    modelSlotRequest(activeModelBank, D_209890[levelIndex].unk4, 1);
    activeTeam = D_209890[levelIndex].unk4;
    loadEntitySpawnList();
    func_802D1F54();
    func_80225CD0();
    switch (currentLevel) {
    case 0xC:
        if (gameFlagIsSet(0x63)) {
            func_802422FC();
        }
        break;
    case 0xE:
        if (gameFlagIsSet(0x64)) {
            func_802422FC();
        }
        break;
    }
}
