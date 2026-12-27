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

extern M2C_UNK gMusicState;

/* Returns 1 when the music state has a track request (offset 0x16 not -1) or its requested track differs from the one at offset 0x18. */ s32 isMusicChangePending(void) {
    M2C_UNK *__base_D_8004DA90;
    __base_D_8004DA90 = &gMusicState;
    if ((M2C_FIELD(__base_D_8004DA90, s16 *, 0x16) != -1) || (M2C_FIELD(__base_D_8004DA90, s16 *, 0x18) != M2C_FIELD(__base_D_8004DA90, s16 *, 0x16))) {
        return 1;
    }
    return 0;
}
