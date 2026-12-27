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

s32 queueEffectRequest();
s32 loadSlotEffectParams();
s32 func_802CE040();
extern char gLevelInfo[];
extern s32 currentLevel;
extern char animSlotIndices[];
extern char levelTarget[];
extern s32 gLevelEffectPending;

/* If a level effect is pending, clears the flag, loads the slot effect params, and queues the intro effect for the current level. */ void queuePendingLevelEffect(void) {
    char *__base_D_209890;
    if (gLevelEffectPending != 0) {
        gLevelEffectPending = 0;
        loadSlotEffectParams(1, 0);
        __base_D_209890 = gLevelInfo;
        if (M2C_FIELD(((currentLevel * 0x34) + __base_D_209890), s16 *, 8) == 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xCB, 0xA, 0x28, 1);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0xD1, 0xA, 0x28, 1);
        }
    }
}
