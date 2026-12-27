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

M2C_UNK findZoneAtPoint(f32, f32, void *);       /* extern */
M2C_UNK releaseProjectileIfDone(void *);                      /* extern */
M2C_UNK updateCollisionOwner();                            /* extern */
extern M2C_UNK D_8007DB88;

/* Per-frame projectile update, the same logic as updateProjectileLife: refreshes its collision owner, slows it while the owner is flagged, looks up its zone, drains its life, and releases it when the life is gone. */ void updateProjectileLifeAlt(void *projectile) {
    f32 life;
    void *owner;

    updateCollisionOwner();
    owner = M2C_FIELD(projectile, void **, 8);
    if (M2C_FIELD(((M2C_FIELD(projectile, s32 *, 0x44) * 0x50) + M2C_FIELD(owner, s32 *, 8)), u8 *, 0x33) & 1) {
        M2C_FIELD(projectile, f32 *, 0x70) = (f32) (M2C_FIELD(projectile, f32 *, 0x70) - (M2C_FIELD(&D_8007DB88, f32 *, 4) * *(f32 *)0x21631C));
    }
    findZoneAtPoint(M2C_FIELD(projectile, f32 *, 0x54), M2C_FIELD(projectile, f32 *, 0x58), M2C_FIELD(projectile, s32 *, 0x5C));
    life = M2C_FIELD(projectile, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    M2C_FIELD(projectile, f32 *, 0x30) = life;
    if (life <= 0.0f) {
        M2C_FIELD(projectile, f32 *, 0x30) = 0.0f;
    }
    if (M2C_FIELD(projectile, f32 *, 0x30) <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
