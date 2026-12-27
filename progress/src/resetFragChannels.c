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

typedef struct {
    s32 length;
    void *node;
    s32 progress;
    s32 startPos;
} FragChannel;

extern FragChannel fragChannels[];
extern s32 fragRotation;
extern s32 fragActiveChannel;

/* Clears all four fragment channels' length and progress, then resets the rotation and active channel. */
void resetFragChannels(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        fragChannels[i].length = 0;
        fragChannels[i].progress = 0;
    }
    fragRotation = 0;
    fragActiveChannel = 3;
}
