extern void updateCollisionOwner(void);
extern void findZoneAtPoint(f32, f32, void *);
extern void releaseProjectileIfDone(void *);
extern f32 D_8007DB88;
extern f32 effectAmountRate;

/* Per-frame projectile update: refreshes its collision owner, slows it while its owner is flagged, moves its zone lookup, drains its life by effectAmountRate, and releases it when the life is gone. */
/* Per-frame projectile update: refreshes its collision owner, slows it while the owner is flagged, looks up the zone at its position, drains its life by effectAmountRate, and releases it when the life is gone. */ void updateProjectileLife(void *projectile) {
    void *owner;
    f32 life;

    updateCollisionOwner();
    owner = *(void **)((s8 *)projectile + 8);
    if (*(u8 *)((s8 *)(*(s32 *)((s8 *)projectile + 0x44) * 0x50 + *(s32 *)((s8 *)owner + 8)) + 0x33) & 1) {
        *(f32 *)((s8 *)projectile + 0x70) = *(f32 *)((s8 *)projectile + 0x70) - (effectAmountRate * *(f32 *)0x216350);
    }
    findZoneAtPoint(*(f32 *)((s8 *)projectile + 0x54), *(f32 *)((s8 *)projectile + 0x58), *(s32 *)((s8 *)projectile + 0x5C));
    life = *(f32 *)((s8 *)projectile + 0x30) - effectAmountRate;
    *(f32 *)((s8 *)projectile + 0x30) = life;
    if (life <= 0.0f) {
        *(f32 *)((s8 *)projectile + 0x30) = 0.0f;
    }
    if (*(f32 *)((s8 *)projectile + 0x30) <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
