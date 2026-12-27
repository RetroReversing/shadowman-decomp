typedef struct { s32 a; s32 b; s32 c; } Triple;
typedef struct {
    u8 p0[0xC]; s32 unkC; u8 p10[0x14]; Triple unk24; u8 p30[0x1C]; f32 unk4C; f32 unk50; f32 unk54;
    s32 unk58; s32 unk5C; f32 unk60; u8 p64[4]; u8 unk68; u8 unk69; u8 unk6A; u8 p6B[7]; u8 unk72; u8 unk73;
} Obj;
extern Triple splashVelocity;
extern char D_80036C10[];
Obj *allocParticle(s32, s32, char *);
void initParticlePool(s32);
void addParticleSlotEntry(Obj *, s32);
void updateSpiritMeshOffsets(Obj *, f32);

/* Allocates a splash particle (retrying after a pool reset), sets its scale, lifetime and fade, and gives it the shared splash velocity. */ Obj *spawnSplashParticle(s32 particleKind, f32 scale, s32 initArg) {
    Obj *particle;

    particle = allocParticle(particleKind, 0, D_80036C10);
    if (particle == NULL) {
        initParticlePool(1);
        particle = allocParticle(particleKind, 0, D_80036C10);
        if (particle == NULL) {
            return NULL;
        }
    }
    particle->unk4C = scale;
    particle->unk58 = 0;
    particle->unk5C = 0;
    addParticleSlotEntry(particle, initArg);
    particle->unk58 = 0;
    particle->unk54 = *(f32 *)0x215D28;
    particle->unk50 = *(f32 *)0x215D2C;
    particle->unk73 = 0;
    particle->unk24 = splashVelocity;
    particle->unk60 = *(f32 *)0x215D30;
    particle->unk68 = 0xC8;
    particle->unk69 = 0xA;
    particle->unkC = 0;
    particle->unk6A = 0xFF;
    particle->unk72 |= 4;
    updateSpiritMeshOffsets(particle, particle->unk4C);
    return particle;
}
