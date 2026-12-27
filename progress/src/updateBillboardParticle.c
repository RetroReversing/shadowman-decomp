typedef struct { f32 unk_00[5]; f32 dt; } Time99DE0;
extern Time99DE0 pendingLevel;
extern u8 *gGlowEffectHandle;
extern u8 D_80036B28[];
u8 *effectGetHandle(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, u8 *);
typedef struct {
    f32 x, y, z;
    u8 pad0C[0xC];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 size;
    f32 lifetime;
    f32 age;
    f32 frame;
    f32 frameRate;
    u8 pad60[0xC];
    s32 effectId;
    s16 unk_70;
    u8 flags;
} P99DE0;

/* Moves one billboard particle, applies gravity unless flagged, advances its animation frame and draws it while it is alive. */
void updateBillboardParticle(P99DE0 *particle) {
    volatile union { s32 w; u8 b[4]; } alpha;
    s32 idx;
    s32 size;
    f32 lastFrame;

    particle->x += particle->vx * pendingLevel.dt;
    particle->y += particle->vy * pendingLevel.dt;
    particle->z += particle->vz * pendingLevel.dt;
    if (!(particle->flags & 1)) {
        particle->vy -= pendingLevel.dt * *(f32 *)0x215A7C;
    }
    particle->frame += particle->frameRate * pendingLevel.dt;
    lastFrame = (s32)particle->lifetime - 1;
    if (lastFrame < particle->frame) {
        particle->frame = lastFrame;
        particle->age = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(particle->effectId);
    if (gGlowEffectHandle != 0) {
        if (particle->flags & 2) {
            *(s32 *)&alpha.w = (particle->age / particle->lifetime) * *(f32 *)0x215A80;
        } else {
            alpha.w = 0xFF;
        }
        idx = particle->frame;
        if (particle->effectId == 0x2C || particle->effectId == 0x3A) {
            size = 8;
        } else {
            size = 16;
        }
        if (gGlowEffectHandle != 0) {
            spriteAddBillboard(particle->x, particle->y, particle->z, size, *(f32 *)0x215A84, particle->size,
                          D_80036B28[0], D_80036B28[1], D_80036B28[2], alpha.b[3],
                          gGlowEffectHandle + (idx << 4));
        }
    }
}
