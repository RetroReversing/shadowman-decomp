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

extern void *gPlayerMotion;
extern f32 lockOnAimYaw;

/* Returns the player's motion angle minus the lock-on aim yaw, in degrees, wrapped into 0..360. */ f32 getLockOnTurnDelta(void) {
    f32 wrapRange;
    f32 delta;

    delta = M2C_FIELD(gPlayerMotion, f32 *, 0x1C) - lockOnAimYaw;
    if (delta < 0.0f) {
        delta += *(f32 *)0x213FE0;
    }
    wrapRange = *(f32 *)0x213FE4;
    if (wrapRange < delta) {
        delta -= wrapRange;
    }
    return delta;
}
