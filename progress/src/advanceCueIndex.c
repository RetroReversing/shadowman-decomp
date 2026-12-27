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

extern s32 cueSampleLimit;
extern M2C_UNK cueSampleOffsets;
extern s32 cueIndex;

/* Returns 1 when the current cue has ended (offset -1 or limit below zero) or moves cueIndex on to the next cue once its offset is below the sample limit; returns 0 otherwise. */ s32 advanceCueIndex(void) {
    M2C_UNK *__base_D_8007C900;
    s32 sampleOffset;
    s32 advanced;

    __base_D_8007C900 = &cueSampleOffsets;
    sampleOffset = (__base_D_8007C900)[cueIndex];
    advanced = 0;
    if ((sampleOffset == -1) || (cueSampleLimit < 0)) {
        return 1;
    }
    if (sampleOffset < cueSampleLimit) {
        cueIndex += 1;
        advanced = 1;
    }
    return advanced;
}
