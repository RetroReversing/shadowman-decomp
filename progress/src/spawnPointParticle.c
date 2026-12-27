s32 queuePointEffect(); f32 randomFloatUpTo(f32); s32 effectGetFrameCount(); void *allocParticle(); extern char D_80036D38[];
typedef struct {
    u8 pos[12];
    f32 unk0C;
    u8 pad10[0x14];
    f32 unk24[3];
    u8 pad30[0x14];
    s32 pointEffectId;
    u8 pad48[4];
    f32 scale;
    f32 posY;
    f32 posX;
    f32 randomFrame;
    f32 unk5C;
    u8 pad60[0x13];
    s8 unk73;
} ParticleFx;
/* Spawns a point particle at pos with the given scale, starts it at a fixed offset with a random start frame, and queues its point effect. Returns the particle, or NULL if the pool is empty. */
ParticleFx *spawnPointParticle(S_D_80075568_Position *pos, f32 scale) {
    f32 x;
    ParticleFx *particle;
    particle = allocParticle(pos, 0, D_80036D38);
    if (particle) {
        f32 y;
        f32 z;
        x = *(f32 *)0x215DB0;
        y = *(f32 *)0x215DB4;
        z = 0.0f;
        particle->unk73 = 0;
        particle->scale = scale;
        particle->posX = x;
        particle->unk0C = x;
        particle->posY = y;
        particle->unk24[2] = z;
        particle->unk24[1] = z;
        particle->unk24[0] = z;
        particle->randomFrame = randomFloatUpTo((f32)(effectGetFrameCount(0x1d) - 1));
        particle->pointEffectId = queuePointEffect(particle, 0xff, 0x104);
        particle->unk5C = *(f32 *)0x215DB8;
    }
    return particle;
}
