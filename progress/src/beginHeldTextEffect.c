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
extern M2C_UNK D_2286E8;
extern M2C_UNK *D_80059668;
extern s32 D_8007DC08;

/* Switches to text effect mode 2, sets effect mode 0 with parameter 0x1E, and sets the hold flags (0x81) on the text window. */ void beginHeldTextEffect(s32 window) {
    D_8007DC08 = 2;
    D_80059668 = &D_2286E8;
    setEffectMode(0, 0x1E, 0, 0, 0);
    setTextWindowHoldFlags(window);
}
