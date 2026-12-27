void findZoneAtPoint(f32, f32, s32);
void releaseProjectileIfDone(void *);
void updateCollisionOwner();
extern s32 D_8007DB88;

/* Per-frame projectile update: runs collision, drains the owner's energy while its zone is flagged, then releases the projectile once its life reaches zero. */
void updateProjectileFrame(void *projectile) {
    f32 lifeLeft;
    void *owner;

    updateCollisionOwner();
    owner = *(void **)((s8 *)projectile + 8);
    if (*(u8 *)(((*(s32 *)((s8 *)projectile + 0x44) * 0x50) + *(s32 *)((s8 *)owner + 8))+0x33) & 1) {
        *(f32 *)((s8 *)projectile + 0x70) = *(f32 *)((s8 *)projectile + 0x70) - (*(f32 *)((s8 *)&D_8007DB88 + 4) * *(f32 *)0x216960);
    }
    findZoneAtPoint(*(f32 *)((s8 *)projectile + 0x54), *(f32 *)((s8 *)projectile + 0x58), *(s32 *)((s8 *)projectile + 0x5C));
    lifeLeft = *(f32 *)((s8 *)projectile + 0x30) - *(f32 *)((s8 *)&D_8007DB88 + 4);
    *(f32 *)((s8 *)projectile + 0x30) = lifeLeft;
    if (lifeLeft <= 0.0f) {
        *(f32 *)((s8 *)projectile + 0x30) = 0.0f;
    }
    if (*(f32 *)((s8 *)projectile + 0x30) <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
