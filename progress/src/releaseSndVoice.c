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

/* Releases a sound voice once it is no longer busy: clears its +0x1C field and, if it was the current voice, marks the current voice as none (-1). */ void releaseSndVoice(void *sndState, s16 voiceIndex) {
    void *voice;

    voice = (voiceIndex * 0x30) + M2C_FIELD(sndState, s32 *, 0x40);
    if (M2C_FIELD(voice, s32 *, 0x28) == 0) {
        M2C_FIELD(voice, s32 *, 0x1C) = 0;
        if (M2C_FIELD(sndState, s32 *, 0x3C) == voiceIndex) {
            M2C_FIELD(sndState, s32 *, 0x3C) = -1;
        }
    }
}
