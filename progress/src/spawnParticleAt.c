extern char gSplashParticleDesc[];
s32 randomInt(void);
void *allocParticle(s32, s32, void *);

/* Spawns one splash particle at a position with a velocity, scale range and a random variant; returns it, or NULL if the pool is empty. */ void *spawnParticleAt(s32 spawnPos, s32 spawnVel, f32 startScale, f32 endScale) {
    s32 variant;
    void *particle;

    particle = allocParticle(spawnPos, spawnVel, gSplashParticleDesc);
    if (particle != NULL) {
        *(u8 *)((u8 *)particle + 0x73) = 0;
        *(f32 *)((u8 *)particle + 0x50) = endScale;
        *(f32 *)((u8 *)particle + 0x54) = endScale;
        *(f32 *)((u8 *)particle + 0xC) = startScale;
        *(f32 *)((u8 *)particle + 0x4C) = startScale;
        variant = randomInt();
        *(s32 *)((u8 *)particle + 0x6C) = 0x1C;
        *(f32 *)((u8 *)particle + 0x58) = (f32)(variant % 3);
    }
    return particle;
}
