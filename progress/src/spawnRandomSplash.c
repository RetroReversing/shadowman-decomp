extern int splashVelocity;
extern int D_80036B20;
extern int D_80036B24;
extern char splashParticleKind[];
u32 randomInt(void);
f32 randomFloatUpTo(f32);
void *allocParticle(s32, int *, char *);

typedef struct {
    u8 pad_00[0x4C];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    u8 pad_58[0x10];
    s32 unk_68;
    s32 unk_6C;
} S_func_80297AF4_result;

typedef struct { s32 a; s32 b; s32 c; } Words3;

/* Spawns a splash particle at pos: copies the shared splash velocity, takes a random size of 5 to 10 and a random lifetime of 70 to 109 frames, and returns the particle, or NULL when the pool is empty. */ void *spawnRandomSplash(s32 pos) {
    s32 rnd;
    f32 baseSize;
    f32 lifeTime;
    S_func_80297AF4_result *particle;

    particle = allocParticle(pos, &splashVelocity, splashParticleKind);
    if (particle != NULL) {
        rnd = randomInt();
        baseSize = *(f32 *)0x215934;
        lifeTime = (f32)((rnd % 40) + 0x46);
        particle->unk_50 = lifeTime;
        particle->unk_54 = lifeTime;
        particle->unk_4C = randomFloatUpTo(baseSize) + baseSize;
        *(f32 *)((u8 *)particle + 0xC) = randomFloatUpTo(*(f32 *)0x215938) + *(f32 *)0x21593C;
        *(Words3 *)((u8 *)particle + 0x24) = *(Words3 *)&splashVelocity;
    }
    return particle;
}
