/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80108D10();                            /* extern */
M2C_UNK setEffectMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK releaseCacheSlotsByOwner(s32);                         /* extern */
M2C_UNK resetRenderAndParticles();                            /* extern */
M2C_UNK initGameEffects();                            /* extern */
M2C_UNK initGameSecondaryServices();                            /* extern */
M2C_UNK prepareLevelTransition();                            /* extern */
M2C_UNK resetLevelSceneState();                            /* extern */
M2C_UNK func_8025C8D4();                            /* extern */
M2C_UNK startPendingLevel();                            /* extern */
M2C_UNK initEffectRequestSlots();                            /* extern */
M2C_UNK func_8025CDE4();                            /* extern */
M2C_UNK resetLevelRuntimeState();                            /* extern */
M2C_UNK activateTrackedObject(M2C_UNK);                     /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
M2C_UNK func_8026ED04();                            /* extern */
M2C_UNK func_8026ED10();                            /* extern */
M2C_UNK resetEffectDefaults();                            /* extern */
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
extern M2C_UNK gEffectMode;
extern s32 D_80072BFC;
extern s32 D_8007B0F8;
extern f32 D_8007DB90;

/* Resets the level's shared state: clears cached slots and flags, reinitializes the subsystems, and sets the default game flags. */ void resetLevelState(void) {
    D_8007B0F8 = 0;
    D_8002C0F8 = (s32) gfxClipWidth;
    D_8002C0FC = (s32) gfxClipHeight;
    D_8007DB90 = *(f32 *)0x209FA0;
    {
        struct S59848 { u8 pad[0xC]; s32 unk_0C; } *p = (struct S59848 *)&gEffectMode;
        if (p->unk_0C != 0) {
            releaseCacheSlotsByOwner(p->unk_0C);
            p->unk_0C = 0;
        }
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
