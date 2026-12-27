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

s32 requestPlayerState(u8);                              /* extern */
M2C_UNK onPlayerDecayEnd();                            /* extern */
extern void *gPlayerActor;

/* Calls onPlayerDecayEnd when there is no pending state (-1), or when the player's requested state at actor field 0x3B is accepted. */ void finishPlayerDecayIfReady(s32 pendingState) {
    if ((pendingState == -1) || ((requestPlayerState(M2C_FIELD(gPlayerActor, u8 *, 0x3B)) & 0xFF) == 1)) {
        onPlayerDecayEnd();
    }
}
