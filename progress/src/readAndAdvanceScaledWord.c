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

extern s32 gScaledWord;
extern f32 gScaleFactors;
extern s32 gScaledWordStep;

/* Writes gScaledWord, read as unsigned and scaled by gScaleFactors, to *outValue, then advances gScaledWord by gScaledWordStep. */ void readAndAdvanceScaledWord(s32 *outValue) {
    f64 unsignedWord;

    unsignedWord = (f64) gScaledWord;
    if (gScaledWord < 0) {
        unsignedWord += *(f64 *)0x201D70;
    }
    *outValue = (s32) ((f32) unsignedWord * gScaleFactors);
    gScaledWord += gScaledWordStep;
}
