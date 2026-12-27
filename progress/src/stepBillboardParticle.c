typedef struct {
    f32 x, y, z;
    f32 startSize;
    u8 pad10[8];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 size;
    f32 maxLife;
    f32 life;
    f32 frame;
    s32 unk5C;
    u8 pad60[0xC];
    s32 type;
    u8 pad70[2];
    u8 flags;
} Particle;
typedef struct { u8 pad0[0x14]; f32 dt; } LevelTiming;
typedef struct { u8 b[0x10]; } EffectHandle;
extern LevelTiming pendingLevel;
extern u8 gGlowSpriteAttrs[];
extern EffectHandle *gGlowEffectHandle;
s32 effectGetFrameCount(s32);
EffectHandle *effectGetHandle(s32);
void decayVectorOverTime(void *, s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, void *);

/* Advances one billboard particle: moves it by its velocity, applies gravity unless flagged, shrinks it over its life, and draws its current animation frame. Expired particles are zeroed. */
void stepBillboardParticle(Particle *p) {
    s32 frame;

    p->x += p->vx * pendingLevel.dt;
    p->y += p->vy * pendingLevel.dt;
    p->z += p->vz * pendingLevel.dt;
    decayVectorOverTime(p, p->unk5C);
    if (!(p->flags & 1)) {
        p->vy -= pendingLevel.dt * *(f32 *)0x215BB8;
    }
    p->size = p->life / p->maxLife * p->startSize;
    p->life -= pendingLevel.dt;
    if (p->life <= 0.0f) {
        p->life = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(p->type);
    if (gGlowEffectHandle != NULL) {
        (void)&frame;
        frame = p->frame;
        if (frame >= effectGetFrameCount(p->type)) {
            p->life = 0.0f;
            return;
        }
        if (gGlowEffectHandle != NULL) {
            spriteAddBillboard(p->x, p->y, p->z, p->size, p->size, *(f32 *)0x215BBC,
                          gGlowSpriteAttrs[0], gGlowSpriteAttrs[1], gGlowSpriteAttrs[2], gGlowSpriteAttrs[3],
                          &gGlowEffectHandle[frame]);
        }
    }
}
