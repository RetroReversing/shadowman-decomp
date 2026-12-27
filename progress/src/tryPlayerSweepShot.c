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

M2C_UNK sweepActiveObject(void *, void *, f32, M2C_UNK); /* extern */
extern s32 sweepHitFlag;
extern u16 gSweepCharges;
extern void *gPlayerActor;

/* Runs one sweep shot for the player while it is in the aim state and its sweep timer has expired. Spends a sweep charge and sweeps from the player's aim line; a hit resets the timer. Returns 0 only when the player is aiming but has no charges left. */
s32 tryPlayerSweepShot(void) {
    if ((M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x400) && (M2C_FIELD(gPlayerActor, f32 *, 0x6C) == *(f32 *)0x213F04)) {
        if (gSweepCharges != 0) {
            gSweepCharges -= 1;
            M2C_FIELD(gPlayerActor, f32 *, 0x6C) = 0.0f;
            sweepActiveObject(gPlayerActor + 0xE4, gPlayerActor + 0xF0, (f32) M2C_FIELD(gPlayerActor, u8 *, 0x7C), 3);
            if (sweepHitFlag == 1) {
                M2C_FIELD(gPlayerActor, f32 *, 0x6C) = *(f32 *)(f32 *)0x213F08;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 1;
        }
        return 0;
    }
    return 1;
}
