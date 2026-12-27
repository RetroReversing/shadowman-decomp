s32 setEffectMode(s32, s32, s32, s32, s32);
void *allocParticle(s32 *, s32, s32 *);
extern s32 splashVelocity;
extern s32 D_80036C00;
extern s32 levelTarget;
extern void *spiritCollectParticle;
extern s8 objectUpdatesPaused;
typedef struct { s32 a; s32 b; s32 c; } Words3;

/* Spawns the particle that plays when a spirit is collected: copies the level target's position into a new particle, marks it, sets its start size, pauses object updates and switches the effect mode. Does nothing if the particle pool is empty. */
void startSpiritCollectEffect(s8 effectKind) {
    s32 *base;
    u8 *particle;
    f32 startSize;

    particle = allocParticle(&splashVelocity, 0, &D_80036C00);
    if (particle != NULL) {
        base = &levelTarget;
        *(Words3 *)particle = *(Words3 *)&base[9];
        *(s16 *)(particle + 0x70) = -1;
        particle[0x72] = effectKind;
        particle[0x73] = 0;
        spiritCollectParticle = particle;
        startSize = *(f32 *)0x2160E0;
        *(f32 *)(particle + 0x54) = startSize;
        *(f32 *)(particle + 0x50) = startSize;
        objectUpdatesPaused = 1;
        setEffectMode(0, 10, 0xFF, 0xFF, 0xFF);
    }
}
