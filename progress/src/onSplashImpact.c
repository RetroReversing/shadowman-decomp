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

s32 playTableSound();
s32 runSweepHandler();
s32 spawnSplashEffects();
extern u8 D_8007BD5C;

/* Handles a splash impact on an actor: runs the sweep handler for kind 2, spawns the splash effects, and plays table sound 0x2A once per impact (flag 4 in the actor's 0x50 byte). */ void onSplashImpact(void *actor, s32 impactKind, s32 contact) {
    if (impactKind == 2) {
        runSweepHandler(actor, contact);
    }
    spawnSplashEffects(actor);
    if (D_8007BD5C == 0) {
        M2C_FIELD(actor, s32 *, 0x30) = 0;
    }
    if (!(M2C_FIELD(actor, u8 *, 0x50) & 4)) {
        playTableSound(actor, 0x2A);
        M2C_FIELD(actor, u8 *, 0x50) |= 4;
    }
}
