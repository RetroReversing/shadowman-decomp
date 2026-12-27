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
/* Frees the projectile's slot if it has one, then releases the projectile if it is done. */
M2C_UNK freeSlotById(s32);
M2C_UNK releaseProjectileIfDone(void *);

void destroyProjectile(void *projectile) {
    s32 slotId;

    slotId = M2C_FIELD(projectile, s32 *, 0xC);
    if (slotId != 0) {
        freeSlotById(slotId);
    }
    releaseProjectileIfDone(projectile);
}
