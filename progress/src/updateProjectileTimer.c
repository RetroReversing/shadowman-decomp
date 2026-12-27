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

M2C_UNK releaseProjectileIfDone(void *);                      /* extern */
M2C_UNK updateCollisionOwner();                            /* extern */
extern M2C_UNK D_8007DB88;

/* Counts a projectile's timer down by the frame step, slowing the decay while its owner is flagged, and releases the projectile when the timer runs out. */
void updateProjectileTimer(void *projectile) {
    f32 remaining;

    updateCollisionOwner();
    if (M2C_FIELD(((M2C_FIELD(projectile, s32 *, 0x44) * 0x50) + M2C_FIELD(M2C_FIELD(projectile, void **, 8), s32 *, 8)), u8 *, 0x33) & 1) {
        M2C_FIELD(projectile, f32 *, 0x70) = (f32) (M2C_FIELD(projectile, f32 *, 0x70) - (M2C_FIELD(&D_8007DB88, f32 *, 4) * *(f32 *)0x21695C));
    }
    remaining = M2C_FIELD(projectile, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    M2C_FIELD(projectile, f32 *, 0x30) = remaining;
    if (remaining <= 0.0f) {
        M2C_FIELD(projectile, f32 *, 0x30) = 0.0f;
    }
    if (M2C_FIELD(projectile, f32 *, 0x30) <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
