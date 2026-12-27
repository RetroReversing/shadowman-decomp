extern f32 effectAmountRate;
s32 updateCollisionOwner();
s32 releaseTrailParticle();

typedef struct {
    u32 count;
    s32 head;
    struct { f32 x, y, z; } seg[12];
} ParticleTrail;

typedef struct {
    u8 pad00[8];
    u8 *owner;
    ParticleTrail *trail;
    u8 pad10[32];
    f32 life;
    u8 pad34[16];
    s32 ownerSlot;
    u8 pad48[12];
    f32 posX, posY, posZ, cycleTimer;
    u8 pad64[8];
    f32 anchorX, anchorY, anchorZ;
} TrailParticle;

/* Per-frame update for a trail particle: sinks its anchor, records the offset from the anchor into the trail ring, counts down its life, and releases it when the life runs out. */
void updateParticleTrail(TrailParticle *particle) {
    ParticleTrail *trail = particle->trail;
    f32 cycle;
    f32 life;

    updateCollisionOwner();
    if (*(u8 *)(*(s32 *)(particle->owner + 8) + particle->ownerSlot * 0x50 + 0x33) & 1) {
        particle->anchorY = particle->anchorY - effectAmountRate * *(f32 *)0x2169A8;
    }
    cycle = particle->cycleTimer + effectAmountRate;
    particle->cycleTimer = cycle;
    if (*(f32 *)0x2169AC < cycle) {
        particle->cycleTimer = 0.0f;
    }
    if (trail != 0) {
        if (trail->head-- == 0) {
            trail->head = 0xB;
        }
        trail->seg[trail->head].x = particle->posX - particle->anchorX;
        trail->seg[trail->head].y = particle->posY - particle->anchorY;
        trail->seg[trail->head].z = particle->posZ - particle->anchorZ;
        trail->count = trail->count + 1;
        if (trail->count >= 0xD) {
            trail->count = 0xC;
        }
    }
    life = particle->life - effectAmountRate;
    particle->life = life;
    if (life <= 0.0f) {
        particle->life = 0.0f;
    }
    if (particle->life <= 0.0f) {
        releaseTrailParticle(particle);
    }
}
