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

M2C_UNK releaseProjectileIfDone(void *);                      /* extern */
M2C_UNK updateCollisionOwner();                            /* extern */
extern M2C_UNK D_8007DB88;

/* Per-frame update for a projectile: runs its collision update, subtracts the effect amount rate from its amount, clamps it at zero, and releases the projectile once the amount is empty. */ void decayProjectileAmount(void *projectile) {
    f32 amount;

    updateCollisionOwner();
    amount = M2C_FIELD(projectile, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    M2C_FIELD(projectile, f32 *, 0x30) = amount;
    if (amount <= 0.0f) {
        M2C_FIELD(projectile, f32 *, 0x30) = 0.0f;
    }
    if (M2C_FIELD(projectile, f32 *, 0x30) <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
