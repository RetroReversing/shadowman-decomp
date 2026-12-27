void updateCollisionOwner(void);
void steerProjectileTowardTarget(void *, u32);
void destroyProjectile(void *);
extern f32 effectAmountRate;

typedef struct { s32 w[3]; } vec3w;

/* Per-frame projectile step: steers it, records its trail positions, counts down its life and destroys it at zero. */ void stepProjectile(void *proj) {
    u32 *trail;
    s32 segCount;
    s32 segOffset;
    u8 *seg;
    u32 count;

    do { trail = *(u32 **)((u8 *)proj + 0xC);
    updateCollisionOwner();
    steerProjectileTowardTarget(proj, 0x3F7FC3B5);
    *(f32 *)((u8 *)proj + 0x8C) = *(f32 *)((u8 *)proj + 0x8C) + *(f32 *)((u8 *)proj + 0x98) * effectAmountRate; } while (0);
    if (trail != NULL) {
        segCount = 0x1F;
        segOffset = 0x174;
        do {
            seg = (u8 *)(segOffset + *(u32 *)(*(u8 **)((u8 *)trail + 0x20)));
            *(vec3w *)seg = *(vec3w *)(seg - 12);
            segCount -= 1;
            seg = (u8 *)(segOffset + *(u32 *)(*(u8 **)((u8 *)trail + 0x20) + 4));
            *(vec3w *)seg = *(vec3w *)(seg - 12);
            segOffset -= 12;
        } while (segCount != 0);
        *(vec3w *)*(u8 **)(*(u8 **)((u8 *)trail + 0x20)) = *(vec3w *)((u8 *)proj + 0x54);
        *(vec3w *)*(u8 **)(*(u8 **)((u8 *)trail + 0x20) + 4) = *(vec3w *)((u8 *)proj + 0x6C);
        count = trail[0] + 1;
        trail[0] = count;
        if (count >= 0x21U) {
            trail[0] = 0x20U;
        }
    }
    *(f32 *)((u8 *)proj + 0x30) = *(f32 *)((u8 *)proj + 0x30) - effectAmountRate;
    if (*(f32 *)((u8 *)proj + 0x30) <= 0.0f) {
        *(f32 *)((u8 *)proj + 0x30) = 0.0f;
    }
    if (*(f32 *)((u8 *)proj + 0x30) <= 0.0f) {
        destroyProjectile(proj);
    }
}
