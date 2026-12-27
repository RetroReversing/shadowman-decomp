s32 randomInt(void);
f32 randomFloatUpTo(f32 a);
void *allocParticle(s32 a, s32 b, void *c);
extern char D_80036CD8[];
/* Spawns one glow particle at pos moving with vel: random spin angle, size 4, a random lifetime and a 0.45 frame rate. Returns the particle, or NULL if none is free. */
void *spawnGlowParticle(f32 *pos, f32 *vel) {
    s32 *particle;
    s32 angle;
    f32 initialTimer;
    f32 sizeValue;
    f32 lifeRange;
    f32 life;

    particle = allocParticle((s32)pos, (s32)vel, D_80036CD8);
    if (particle != NULL) {
        angle = randomInt();
        initialTimer = *(f32 *)0x2159B8;
        sizeValue = *(f32 *)0x2159BC;
        lifeRange = *(f32 *)0x2159C0;
        *(f32 *)((s8 *)particle + 0x54) = initialTimer;
        *(f32 *)((s8 *)particle + 0x4C) = sizeValue;
        *(s32 *)((s8 *)particle + 0x58) = 0;
        *(f32 *)((s8 *)particle + 0x2C) = (f32)(angle % 360);
        life = randomFloatUpTo(lifeRange) + *(f32 *)0x2159C4;
        *(f32 *)((s8 *)particle + 0x5C) = *(f32 *)0x2159C8;
        *(f32 *)((s8 *)particle + 0x54) = life;
        *(f32 *)((s8 *)particle + 0x50) = life;
    }
    return particle;
}
