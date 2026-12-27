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

extern char gGameFlags[];

/* Sets game flag flagId in the gGameFlags bit array. Each s32 word holds 32 flags. */
void setGameFlag(s32 flagId) {
    s32 *wordPtr;
    s32 wordIndex;
    s32 bitIndex;
    s32 rounded;

    rounded = flagId;
    bitIndex = rounded;
    if (bitIndex < 0) {
        rounded = bitIndex + 0x1F;
    }
    wordIndex = rounded >> 5;
    wordPtr = (s32 *)(wordIndex * 4 + gGameFlags);
    *wordPtr |= 1 << (bitIndex - (wordIndex << 5));
}
