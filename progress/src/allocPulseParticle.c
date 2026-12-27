s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 effectGetFrameCount(s32);
void *allocParticle(s32, void *, void *);
extern s32 pulseParticleInitA;
extern s32 pulseParticleInitB;

typedef struct {
    char pad0[0xC];
    f32 mC;
    char pad10[0x1C];
    f32 m2C;
    char pad30[0x8];
    f32 m38;
    char pad3C[0x10];
    f32 m4C;
    f32 m50;
    f32 m54;
    s32 m58;
    f32 m5C;
} Rec;

/**
 * Allocates and seeds a pulse particle with random speed and angle
 */
void *allocPulseParticle(s32 arg0) {
    Rec *particle;
    f32 frames;
    f32 speed;

    particle = allocParticle(arg0, &pulseParticleInitA, &pulseParticleInitB);
    if (particle != NULL) {
        particle->m58 = 0;
        frames = (f32) effectGetFrameCount(0x2D);
        particle->m54 = frames;
        particle->m50 = frames;
        speed = randomFloatUpTo(*(f32 *)0x215F1C) + *(f32 *)0x215F20;
        particle->m5C = *(f32 *)0x215F24;
        particle->m4C = speed;
        particle->mC = speed;
        particle->m2C = (f32) (randomInt() % 360);
        particle->m38 = randomFloatRange(*(f32 *)0x215F28);
    }
    return particle;
}
