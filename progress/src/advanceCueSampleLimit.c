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

M2C_UNK readAndAdvanceScaledWord(s32 *, M2C_UNK *);            /* extern */
extern s32 cueSampleLimit;

/* Reads the next scaled word from the cue stream, then multiplies cueSampleLimit by 10. */ void advanceCueSampleLimit(void) {
    s32 *__base_D_8007C8F4;
    M2C_UNK sp10;

    __base_D_8007C8F4 = &cueSampleLimit;
    readAndAdvanceScaledWord(__base_D_8007C8F4, &sp10);
    (*__base_D_8007C8F4) *= 0xA;
}
