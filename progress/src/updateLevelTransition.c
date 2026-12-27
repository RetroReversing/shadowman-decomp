extern s32 D_25C440;
extern u16 D_80000320;
extern s8 gDrainFramesRequested;
extern s32 slotObjects;
extern s32 D_800305A4;
extern s32 D_80044E84;
extern s32 spawnTriggersDisabled;
extern s32 *gSpeechScriptBase;
extern s32 pendingLevelId;
extern s32 currentLevel;
extern s32 D_80074BF8;
extern u8 D_80074C00;
extern u8 pendingLevel;
extern u8 objectUpdatesPaused;
s32 func_8022DEA0(void);
void func_80109D80(void);
void waitPiDmaDone(void);
void resetLevelLoadState(void);
void runLevelResetSequence(void);

/* Per-frame level transition step: when a level is requested and the game is idle, saves two slot objects (unless they are the empty marker), then starts the load; afterwards it keeps the load-state flags in step. */
void updateLevelTransition(void) {
    s32 *slots;
    s32 *saved;
    s32 slotA;
    s32 slotB;

    if (pendingLevelId != -1) {
        if (D_80074C00 == 1 && D_80074BF8 == 0 && !(func_8022DEA0() & 0xFF)) {
            if (objectUpdatesPaused == 0 && spawnTriggersDisabled == 0) {
                slots = (s32 *)&slotObjects;
                slotA = slots[1];
                if (slotA != 0x1D) {
                    slotB = slots[5];
                    if (slotB != 0x1D) {
                        saved = &D_80044E84;
                        saved[0] = slotA;
                        saved[1] = slotB;
                    }
                }
            }
            func_80109D80();
            waitPiDmaDone();
            resetLevelLoadState();
            gDrainFramesRequested = 1;
            gSpeechScriptBase = &D_25C440;
            D_800305A4 = currentLevel;
            pendingLevel = (u8)pendingLevelId;
            D_80000320 = (u16)pendingLevelId;
            runLevelResetSequence();
        }
    }
    if (pendingLevelId != -1) {
        if (D_80074C00 == 0) {
            D_80074C00 = 1;
        }
        if (currentLevel != 0x14) {
            D_80074BF8 = 0;
            return;
        }
        if (D_80074BF8 != 0) {
            D_80074BF8--;
        }
    }
}
