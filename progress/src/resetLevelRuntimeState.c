/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_20A16C;
extern s32 slotPhase;
extern s8 D_80030E58;
extern s8 gTrailSpawnPending;
extern s32 gFrameCounter;
extern s32 pendingLevelId;
extern s32 D_80074BF8;
extern s8 D_80074C00;
extern M2C_UNK stepperSoundA;
extern s8 D_8007DB7B;

/* Logs the level reset, then sets the level's frame counter, timers and pending flags back to their starting values. */ void resetLevelRuntimeState(void) {
    debugPrintf(&D_20A16C);
    gFrameCounter = 1;
    slotPhase = 5;
    D_80074BF8 = 0x20;
    D_80074C00 = 0;
    pendingLevelId = -1;
    D_8007DB7B = 0;
    M2C_FIELD(&stepperSoundA, s32 *, 0) = 0;
    M2C_FIELD(&stepperSoundA, s32 *, 4) = 0;
    D_80030E58 = 0;
    gTrailSpawnPending = 0;
}
