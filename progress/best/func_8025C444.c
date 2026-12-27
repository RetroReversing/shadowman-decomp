extern s8 D_8001FDF2;
extern s32 D_8002C0F8;
extern s32 D_8002C0FC;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 gFragmentSoundActive;
extern s32 loadedObjectTotal;
extern s8 D_80031211;
extern s32 D_8004AEB4;
extern s16 D_8004DF40;
extern u8 D_8004DF48;
extern s16 gSoundRequestMirror;
extern s16 D_8004E058;
extern struct { s32 pad[3]; s32 c; } gEffectMode;
extern s32 D_80072BFC;
extern s32 D_8007B0F8;
extern f32 D_8007DB90;
void setEffectMode(s32, s16, s8, s8, s8);
void releaseCacheSlotsByOwner(s32);
void func_80108D10(void);
void resetRenderAndParticles(void);
void initGameEffects(void);
void initGameSecondaryServices(void);
void prepareLevelTransition(void);
void resetLevelSceneState(void);
void func_8025C8D4(void);
void initEffectRequestSlots(void);
void resetLevelRuntimeState(void);
void activateTrackedObject(s32);
void setGameFlag(s32);
void func_8026ED04(void);
void func_8026ED10(void);
void resetEffectDefaults(void);

void func_8025C444(void) {
    D_8007B0F8 = 0;
    D_8002C0F8 = gfxClipWidth;
    D_8002C0FC = gfxClipHeight;
    D_8007DB90 = *(f32 *)0x209FA0;
    if (gEffectMode.c != 0) {
        releaseCacheSlotsByOwner(gEffectMode.c);
        gEffectMode.c = 0;
    }
    func_80108D10();
    func_8026ED10();
    D_80072BFC = 0;
    gFragmentSoundActive = 0;
    D_8004E058 = 0;
    gSoundRequestMirror = 0;
    D_8004DF40 = 0;
    D_8007B0F8 = 0;
    D_8001FDF2 = 0;
    resetRenderAndParticles();
    initEffectRequestSlots();
    initGameEffects();
    prepareLevelTransition();
    resetEffectDefaults();
    startPendingLevel();
    loadedObjectTotal = 0;
    initGameSecondaryServices();
    resetLevelSceneState();
    func_8025C8D4();
    func_8025CDE4();
    resetLevelRuntimeState();
    setGameFlag(0x2E);
    setGameFlag(0x32);
    activateTrackedObject(0);
    func_8026ED04();
    D_80031211 = 0;
    if (D_8004DF48 != 0) {
        D_8004DF48 = 0;
    }
    D_8004AEB4 = 0;
    setEffectMode(5, 0x19, 0, 0, 0);
}
