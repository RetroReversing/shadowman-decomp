typedef struct {
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 pad_C[24];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad_30[28];
    f32 scale;
    u8 pad_50[8];
    f32 lifetime;
    u8 pad_5C[16];
    s32 unk6C;
    u8 pad_70[3];
    s8 flags;
} JitteredParticle;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *allocParticle(s32, s32, s32 *);
extern s32 D_80036BF0;

/* Spawns a particle at arg0 with a random offset and velocity within a range read from a constant, a fixed scale, and a lifetime equal to that range. Returns the particle, or NULL if the pool is empty. */
/* Spawns a particle at pos with a random offset and velocity within a range read from a constant, a fixed scale, and a lifetime equal to that range. Returns the particle, or NULL if the pool is empty. */ void *spawnJitteredParticle(s32 pos) {
    f32 range;
    JitteredParticle *particle = allocParticle(pos, 0, &D_80036BF0);
    if (particle != NULL) {
        range = *(f32 *)0x215914;
        particle->offsetY = randomFloatUpTo(range);
        particle->offsetX = randomFloatRange(range);
        particle->offsetZ = randomFloatRange(range);
        particle->velX = randomFloatRange(range);
        particle->velY = randomFloatRange(range);
        particle->velZ = randomFloatRange(range);
        {
            f32 scale = ((struct { f32 v; } *)0x215918)->v;
            particle->lifetime = range;
            particle->flags = 0;
            particle->unk6C = 7;
            particle->scale = scale;
        }
    }
    return particle;
}
