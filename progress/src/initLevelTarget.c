#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void queueStepperSound(s32, s32, s32, s32);
void waitPiDmaDone(void);
void resetFragmentState(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802600D8(s32);
void dispatchSlotHandler(s32, s32);
void modelSlotRequest(s32, s32, s32);
extern u8 gLevelInfo[];
extern s32 activeTeam;
extern s32 D_800305F8;
extern s32 gFrameCounter;
extern void *activeSkin;
extern u8 D_8005EA0F;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 currentLevel;
extern u8 animSlotIndices[];
extern u8 levelTarget[];

/* Resets the level target from the active skin and queues its effects. */ void initLevelTarget(void) {
    s32 fragPool;
    u8 *target;
    u8 *levelTable;
    u8 *levelRecord;

    waitPiDmaDone();
    queueStepperSound(0x28, -1, 1, 0x7F);
    fragPool = M2C_FIELD(activeSkin, s32 *, 0x10);
    gFrameCounter = 1;
    if (fragPool != 0) {
        gFragPool = fragPool;
        fragPoolCount = M2C_FIELD(activeSkin, s16 *, 0x1C);
        resetFragmentState(activeSkin);
    }
    {
        s32 bank = activeModelBank;
        levelTable = gLevelInfo;
        levelRecord = levelTable + currentLevel * 0x34;
        modelSlotRequest(bank, *(s32 *)(levelRecord + 4), 1);
    }
    target = levelTarget;
    target[0x71] = D_8005EA0F;
    *(f32 *)(target + 0x24) = M2C_FIELD(activeSkin, f32 *, 0x24);
    *(f32 *)(target + 0x28) = M2C_FIELD(activeSkin, f32 *, 0x28);
    *(f32 *)(target + 0x2C) = M2C_FIELD(activeSkin, f32 *, 0x2C);
    *(f32 *)(target + 0x1C) = M2C_FIELD(activeSkin, f32 *, 0x30);
    *(s32 *)(target + 0x68) = 0;
    dispatchSlotHandler(1, 0x2710);
    D_800305F8 = 0;
    func_802600D8(0);
    func_802600D8(1);
    queueEffectRequest(levelTarget, animSlotIndices, -1, 0xA, 0, 0);
    queueEffectRequest(levelTarget, animSlotIndices, -1, 0xA, 0, 1);
    *(s32 *)(target + 0x18) = 0;
    *(s32 *)(target + 0x20) = 0;
    queueEffectRequest(levelTarget, animSlotIndices, 0, 0xA, 0, 2);
    activeTeam = (s8) target[0x71];
}
