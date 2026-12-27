f32 randomFloatUpTo(f32);
void *allocParticle(s32, s32, char *);
extern char D_80036C90[];

typedef struct {
    unsigned char pad_0[36];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    unsigned char pad_30[28];
    f32 scale;
    f32 life;
    f32 timer;
    s32 unk58;
    unsigned char pad_5c[16];
    s32 type;
    unsigned char pad_70[3];
    s8 state;
} EffectPart;

/* Allocates an effect particle from the pool and sets its starting life, timer, scale jitter, rotation, type and state. Returns the particle, or NULL if the pool is full. */
void *spawnEffectPart(s32 poolId, s32 kind) {
    void *p;
    f32 life;
    f32 jitter;
    f32 zero;
    f32 scale;
    f32 jitterMax;

    p = allocParticle(poolId, kind, D_80036C90);
    if (p) {
        do {
            life = *((f32 *)0x215C64);
            jitterMax = *((f32 *)0x215C68);
            ((EffectPart *)p)->unk58 = 0;
            ((EffectPart *)p)->state = 0;
            ((EffectPart *)p)->life = life;
            ((EffectPart *)p)->timer = life;
            jitter = randomFloatUpTo(jitterMax);
            scale = jitter + (*((f32 *)0x215C6C));
            zero = 0.0f;
            ((EffectPart *)p)->type = 0;
            ((EffectPart *)p)->rotZ = 0.0f;
            ((EffectPart *)p)->rotY = 0.0f;
        } while (0);
        do {
            ((EffectPart *)p)->rotX = zero;
            ((EffectPart *)p)->scale = scale;
        } while (0);
    }
    return p;
}
