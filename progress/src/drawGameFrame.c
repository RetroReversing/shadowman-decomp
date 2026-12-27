typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } Entry;
typedef struct { u8 pad0[6]; u8 unk6; u8 pad7[0x19]; u8 unk20; } State;
extern u8 objectUpdatesPaused;
extern State pendingLevel;
void queueTexRect();
s32 findModelBankObject();
void drawStepHeightSweep();
void func_802387D0();
void freeEntryList();
void updatePaletteCycles();
void emitStepperDisplayList();
void runAllLinkedCallbacks();
void updateTextScroll();
void updateScreenFade();
void updateMenuShortcut();
void refreshTeamPointModels();
void drawActiveActorOverlay();
void updateOverlaysIfEnabled();
void func_80273634();
void updateAndDrawObjects();
void updateLensFlares();
void runObjectCallbacks();
void updateEffectList();
void drawWorldFrame();
extern Entry gLevelInfo[];
extern s32 gDrawFlags;
extern s16 gfxClipWidth;
extern s16 gfxClipHeight;
extern u8 overlayDlEmitted;
extern s32 activeTeam;
extern char D_80036AF8[];
extern s32 spawnTriggersDisabled;
extern u32 *gfxDlMain;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s32 D_80074BF0;
extern u8 D_8007C2E1;

typedef struct { u32 w0; u32 w1; } Gfx;
#define GFX(a, b) { Gfx *g = (*(Gfx **)&gfxDlMain)++; g->w0 = (a); g->w1 = (b); }

/* Draws one game frame: world, objects, effects, HUD overlays and the level-transition checks, in fixed draw order. */ void drawGameFrame(void) {
    updatePaletteCycles();
    func_802387D0();
    drawActiveActorOverlay();
    emitStepperDisplayList();
    if (objectUpdatesPaused == 0) {
        drawStepHeightSweep(findModelBankObject(activeModelBank, activeTeam));
    }
    if (!(gDrawFlags & 0x8000)) {
        if (overlayDlEmitted) {
            GFX(0xE200001C, 0xC8112078);
        } else {
            GFX(0xE200001C, 0x552078);
        }
    }
    func_80273634();
    updateEffectList();
    if (spawnTriggersDisabled != 0 && D_8007C2E1 != 0) {
        queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, D_80036AF8, 0, 0, 3, 0, 0, 0, 0xFF);
    }
    freeEntryList(D_80074BF0);
    refreshTeamPointModels(activeTeam);
    updateAndDrawObjects();
    runObjectCallbacks();
    if (pendingLevel.unk6 != 0) {
        updateTextScroll();
    }
    if (pendingLevel.unk20 == 0) {
        updateLensFlares();
    }
    if (spawnTriggersDisabled != 0) {
        drawWorldFrame(0);
    }
    updateScreenFade();
    runAllLinkedCallbacks();
    if (pendingLevel.unk6 == 0 && spawnTriggersDisabled == 0) {
        updateOverlaysIfEnabled(gLevelInfo[currentLevel].unk8);
    }
    updateMenuShortcut();
}


