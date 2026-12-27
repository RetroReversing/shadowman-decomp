typedef struct {
    u8 pad00[0x34];
    f32 groundY;
    u8 pad38[0x4C - 0x38];
    f32 unk_4C;
    f32 unk_50;
    u8 pad54[0x5C - 0x54];
    f32 angle;
} SpawnedParticle;
extern char D_80036C28[];
s32 randomInt(void);
void *allocParticle(s32, s32, void *);

/* Allocates a particle at the given spawn position, sets its ground level and rise values, and gives it a random angle. Returns the particle, or NULL if the pool is empty. */
void *spawnParticle(s32 spawnPos, s32 spawnVel, f32 groundY) {
    SpawnedParticle *particle;
    s32 angle;

    particle = allocParticle(spawnPos, spawnVel, D_80036C28);
    if (particle != NULL) {
        particle->unk_50 = *(f32 *)0x21591C;
        particle->unk_4C = *(f32 *)0x215920;
        angle = randomInt();
        particle->groundY = groundY;
        particle->angle = (f32)(angle - (angle / 360) * 360);
    }
    return particle;
}
