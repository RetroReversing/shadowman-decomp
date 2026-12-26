typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } Entry;
typedef struct { u8 pad0[6]; u8 unk6; u8 pad7[0x19]; u8 unk20; } State;
extern u8 objectUpdatesPaused;
extern State pendingLevel;
void queueTexRect();
s32 findModelBankObject();
void func_80232310();
void func_802387D0();
void func_8023934C();
void updatePaletteCycles();
void emitStepperDisplayList();
void func_80242E68();
void updateTextScroll();
void func_8022DEB0();
void func_8025D540();
void func_802610F4();
void drawActiveActorOverlay();
void func_80268F50();
void func_80273634();
void updateAndDrawObjects();
void func_8029FC10();
void func_802A6334();
void updateEffectList();
void drawWorldFrame();
extern Entry D_209890[];
extern s32 D_8002C0F0;
extern s16 gfxClipWidth;
extern s16 gfxClipHeight;
extern u8 D_8002C1BD;
extern s32 activeTeam;
extern char D_80036AF8[];
extern s32 D_800458F0;
extern u32 *D_8005387C;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s32 D_80074BF0;
extern u8 D_8007C2E1;

typedef struct { u32 w0; u32 w1; } Gfx;
#define GFX(a, b) { Gfx *g = (*(Gfx **)&D_8005387C)++; g->w0 = (a); g->w1 = (b); }

/* Draws one game frame: world, objects, effects, HUD overlays and the level-transition checks, in fixed draw order. */ void drawGameFrame(void) {
    updatePaletteCycles();
    func_802387D0();
    drawActiveActorOverlay();
    emitStepperDisplayList();
    if (objectUpdatesPaused == 0) {
        func_80232310(findModelBankObject(activeModelBank, activeTeam));
    }
    if (!(D_8002C0F0 & 0x8000)) {
        if (D_8002C1BD) {
            GFX(0xE200001C, 0xC8112078);
        } else {
            GFX(0xE200001C, 0x552078);
        }
    }
    func_80273634();
    updateEffectList();
    if (D_800458F0 != 0 && D_8007C2E1 != 0) {
        queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, D_80036AF8, 0, 0, 3, 0, 0, 0, 0xFF);
    }
    func_8023934C(D_80074BF0);
    func_802610F4(activeTeam);
    updateAndDrawObjects();
    func_802A6334();
    if (pendingLevel.unk6 != 0) {
        updateTextScroll();
    }
    if (pendingLevel.unk20 == 0) {
        func_8029FC10();
    }
    if (D_800458F0 != 0) {
        drawWorldFrame(0);
    }
    func_8022DEB0();
    func_80242E68();
    if (pendingLevel.unk6 == 0 && D_800458F0 == 0) {
        func_80268F50(D_209890[currentLevel].unk8);
    }
    func_8025D540();
}


