s32 queueStepperSound(s32, s32, s32, s32);
s32 func_80109D80(void);
s32 allocVertexBuffers(void);
s32 resetFragmentState(void *);
s32 freeEntryList(s32);
s32 updateActiveCamera(void);
s32 debugPrintf(s32 *);
s32 modelSlotRequest(s32, s8, s32);
extern s32 D_20A068;
extern s32 D_25D6EC;
extern s8 gDrainFramesRequested;
extern s32 D_800305B0;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern s32 *gSpeechScriptBase;
extern void *activeSkin;
extern s32 activeModelBank;
extern s32 *stepHeightState;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 D_80074BF0;
extern s32 D_80074F70;
extern s8 fallbackModelSlot;
extern s8 D_8007DB7D;
extern u8 D_8007DC04;

/* Level-reset step: resets the subsystems and model slot, reloads the fragment pool from activeSkin when it has one, clamps the stored level index, then updates the camera. */ /* Resets the scene for a level reset: clears the scene flags, reloads the fragment pool from activeSkin, and sets the level counters. */ void resetLevelSceneState(void) {
    s32 skinFragPool;

    debugPrintf(&D_20A068);
    func_80109D80();
    if (D_8007DC04 != 5) {
        queueStepperSound(0, -1, 1, 0x7F);
    }
    D_800305B0 = 0;
    modelSlotRequest(activeModelBank, fallbackModelSlot, 1);
    skinFragPool = *(s32 *)((char *)activeSkin + 0x10);
    if (skinFragPool != 0) {
        gFragPool = skinFragPool;
        fragPoolCount = *(s16 *)((char *)activeSkin + 0x1C);
        resetFragmentState(activeSkin);
    }
    if (savedSlotValue >= 3 && slotBaseValue < 4) {
        savedSlotValue = slotBaseValue;
    }
    allocVertexBuffers();
    D_8007DB7D = 1;
    gDrainFramesRequested = 1;
    gSpeechScriptBase = &D_25D6EC;
    freeEntryList(D_80074BF0);
    stepHeightState = &D_80074F70;
    slotBaseValue = savedSlotValue;
    updateActiveCamera();
}
