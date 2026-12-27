/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK setPlayerState(M2C_UNK);                     /* extern */
extern void *gPlayerActor;

/* Clears the player's move-state counter, drops the 0x1 flag and switches the player to state 3. */ void resetPlayerMoveState(void) {
    M2C_FIELD(gPlayerActor, s8 *, 0x51) = 3;
    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) & ~1);
    setPlayerState(3);
}
