typedef struct { f32 x, y, z; } Vec802981B4;
typedef struct {
    Vec802981B4 pos;
    f32 unk_0C;
    u8 pad_10[8];
    Vec802981B4 vel;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
} Obj802981B4;
typedef struct { u8 pad_00[0x14]; f32 unk_14; } Globals802981B4;
extern Globals802981B4 pendingLevel;
extern u8 splashParticleKind[];
extern f32 effectFloorY;
extern Vec802981B4 splashVelocity;
s32 randomInt(void);
f32 randomFloatUpTo(f32);
Obj802981B4 *allocParticle(Obj802981B4 *, s32, void *);

/* Integrates a particle's motion and damping; when it sinks below effectFloorY it emits one splash particle and resets its own timers. */ void updateFallingParticle(Obj802981B4 *particle) {
    Obj802981B4 *splash;
    f32 splashRange;

    particle->pos.x += particle->vel.x * pendingLevel.unk_14;
    particle->pos.y += particle->vel.y * pendingLevel.unk_14;
    particle->pos.z += particle->vel.z * pendingLevel.unk_14;
    particle->vel.y -= pendingLevel.unk_14 * *(f32 *)0x215980;
    particle->unk_24 += particle->unk_30;
    particle->unk_30 *= *(f32 *)0x215984;
    if (particle->pos.y < effectFloorY) {
        splash = allocParticle(particle, 0, splashParticleKind);
        if (splash != NULL) {
            splash->unk_54 = splash->unk_50 = randomInt() % 40 + 70;
            splash->unk_0C = randomFloatUpTo(*(f32 *)0x215988) + *(f32 *)0x21598C;
            *(Vec802981B4 *)&splash->unk_24 = splashVelocity;
            splashRange = *(f32 *)0x215990;
            splash->unk_4C = randomFloatUpTo(splashRange) + splashRange;
        }
        particle->unk_54 = particle->unk_50 = 0.0f;
    }
}
