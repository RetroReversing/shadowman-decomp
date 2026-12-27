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

extern void *gPlayerActor;

/* Switches the player actor to a new state unless the lock flag 0x10000000 is set. A real change resets the state timers, and the player's 0x400 flag is cleared. */ void setPlayerState(u8 state) {
    void **playerBase;
    playerBase = &gPlayerActor;
    if (!(M2C_FIELD((*playerBase), s32 *, 0x44) & 0x10000000)) {
        if (M2C_FIELD((*playerBase), u8 *, 0x3B) != (state & 0xFF)) {
            M2C_FIELD((*playerBase), s8 *, 0x3E) = 0;
            M2C_FIELD((*playerBase), s8 *, 0x3D) = 0x28;
        }
        M2C_FIELD((*playerBase), u8 *, 0x3B) = state;
        M2C_FIELD((*playerBase), f32 *, 0x6C) = (f32) *(f32 *)0x213F40;
        M2C_FIELD((*playerBase), s32 *, 0x44) = (s32) (M2C_FIELD((*playerBase), s32 *, 0x44) & ~0x400);
    }
}
