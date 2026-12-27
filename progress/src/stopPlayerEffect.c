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

M2C_UNK releaseSoundEntry(s32);                         /* extern */
M2C_UNK queueEffectRequest(s32, void *, s32, M2C_UNK, s32, s32); /* extern */
extern s32 gPlayerMotion;
extern void *gPlayerActor;

/* Queues the player's stop effect and clears the state's active bit at 0x1C, then releases the player's sound entry unless the player is in state 0x20 or 0x23 (those return early). */
s32 stopPlayerEffect(s32 effectParam, s32 effectTiming) {
    void **playerPtr;
    s32 soundEntry;
    u8 playerState;
    void *state;

    playerPtr = &gPlayerActor;
    queueEffectRequest(gPlayerMotion, M2C_FIELD((*playerPtr), void **, 0x10C), effectParam, 0xA, effectTiming, 2);
    state = M2C_FIELD((*playerPtr), void **, 0x10C);
    M2C_FIELD(state, u16 *, 0x1C) = (u16) (M2C_FIELD(state, u16 *, 0x1C) & 0xFFFD);
    playerState = M2C_FIELD((*playerPtr), u8 *, 0x40);
    switch (playerState) {
        case 0x20:
        case 0x23:
            return 1;
    }
    soundEntry = M2C_FIELD((*playerPtr), s32 *, 0x108);
    if (soundEntry != 0) {
        releaseSoundEntry(soundEntry);
        M2C_FIELD((*playerPtr), s32 *, 0x108) = 0;
    }
    return 1;
}
