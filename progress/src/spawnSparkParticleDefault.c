void *allocParticle();
extern char D_80036D08[];
typedef struct { u8 pad[0x50]; f32 x,y; u8 pad2[0x10]; u8 alpha; s8 b,c; } Rec;
/* Allocates a spark particle at the fixed start position with full alpha (180) and short life fields. Returns NULL if the particle pool is empty. */
void *spawnSparkParticleDefault(s32 spawnPos, s32 spawnVel) {
    Rec *particle = allocParticle(spawnPos, spawnVel, D_80036D08);
    if (particle != NULL) {
        particle->x=*(f32 *)0x21621C;
        particle->y=*(f32 *)0x216220;
        particle->alpha=0xB4;
        particle->b=10;
        particle->c=5;
    }
    return particle;
}
