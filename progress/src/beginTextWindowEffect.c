/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK setTextWindowHoldFlags(s32);                         /* extern */
M2C_UNK setEffectMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK syncMenuPulse();                            /* extern */
extern M2C_UNK D_2286E8;
extern M2C_UNK *D_80059668;
extern s32 D_8007DC08;

/* Starts the text window effect: syncs the menu pulse, sets the scene state to 3, runs effect mode 4 for 60 frames, applies holdFlags, and points D_80059668 at its table. */ void beginTextWindowEffect(s32 holdFlags) {
    syncMenuPulse();
    D_8007DC08 = 3;
    setEffectMode(4, 0x3C, 0, 0, 0);
    setTextWindowHoldFlags(holdFlags);
    D_80059668 = &D_2286E8;
}
