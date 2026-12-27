extern s32 D_8007DB68[];
extern s32 D_8002D180[];
extern char D_8004635C[];
extern char D_25C440[];
extern char D_2D810C[];
extern s8 gDrainFramesRequested;
extern char *gSpeechScriptBase;
extern s32 gPendingGeometryClear;
extern s16 D_8007DB74;
extern u8 pendingLevel[];
void func_8022AD94(s32);
void freeSlotById(s32);
void releaseCacheRows(void *, s32);
void finishSlotTableInit(void);
void buildIntensityTable(void);
void requestGeometryClear(void);

/* Second phase of loading a level: frees the previous level's blocks, rebuilds the intensity table, picks the level name string from the level's flags, and clears the pending state. */ void finishLevelLoad(void) {
    func_8022AD94(D_8007DB68[0]);
    freeSlotById(D_8007DB68[2]);
    freeSlotById(D_8002D180[3]);
    D_8002D180[3] = 0;
    releaseCacheRows(D_8004635C, 1);
    finishSlotTableInit();
    buildIntensityTable();
    requestGeometryClear();
    gPendingGeometryClear &= ~0x80;
    if (D_8007DB68[3] & 0x8000) {
        gDrainFramesRequested = 1;
        gSpeechScriptBase = D_2D810C;
    } else {
        gDrainFramesRequested = 1;
        gSpeechScriptBase = D_25C440;
    }
    if (pendingLevel[2] == 0 && pendingLevel[0x8C] != 5) {
        pendingLevel[4] = 0;
    }
    D_8007DB74 = 0;
}
