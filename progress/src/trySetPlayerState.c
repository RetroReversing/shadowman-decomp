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

s32 setPlayerState();
f32 pickPlayerRangeOrDefault();
extern void *gPlayerActor;

/* Sets the player state to the low byte of state, unless the player actor is in state 2 or the distance test in pickPlayerRangeOrDefault fails. */ void trySetPlayerState(s32 arg0, s32 state) {
    if ((M2C_FIELD(gPlayerActor, u8 *, 0x3C) != 2) && (pickPlayerRangeOrDefault() != 0.0f)) {
        setPlayerState(state & 0xFF);
    }
}
