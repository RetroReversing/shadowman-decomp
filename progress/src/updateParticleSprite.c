typedef struct {
    f32 x, y, z;
    f32 unk0C;
    f32 unk10;
    u8 pad14[4];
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
} P_BCE4;
typedef struct { u8 pad0[0x14]; f32 dt; } T_BCE4;
typedef struct { u8 b[0x10]; } E_BCE4;
extern T_BCE4 pendingLevel;
extern E_BCE4 *gGlowEffectHandle;
E_BCE4 *effectGetHandle(s32);
void decayVectorOverTime(void *, s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, void *);

static inline u32 ftou_a(f32 f)
{
    u32 v;
    if (!(*(f32 *)0x215BCC <= f)) {
        v = (s32)f;
    } else {
        v = (s32)(f - *(f32 *)0x215BCC) | 0x80000000;
    }
    return v;
}

static inline u32 ftou_b(f32 f)
{
    u32 v;
    if (!(*(f32 *)0x215BD0 <= f)) {
        v = (s32)f;
    } else {
        v = (s32)(f - *(f32 *)0x215BD0) | 0x80000000;
    }
    return v;
}

/* Advances one particle: moves it, applies gravity unless flagged, ages it, fades its alpha and draws its glow billboard. */
void updateParticleSprite(P_BCE4 *particle) {
    u8 rgba[4][4];
    u32 i;
    u32 alpha;
    u32 frameIndex;

    particle->x += particle->vx * pendingLevel.dt;
    particle->y += particle->vy * pendingLevel.dt;
    particle->z += particle->vz * pendingLevel.dt;
    decayVectorOverTime(particle, particle->unk5C);
    if (!(particle->flags & 1)) {
        particle->vy -= pendingLevel.dt * *(f32 *)0x215BC8;
    }
    particle->size = particle->life / particle->maxLife * particle->unk0C;
    particle->life -= pendingLevel.dt;
    if (particle->life <= 0.0f) {
        particle->life = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(particle->type);
    if (gGlowEffectHandle != NULL) {
        alpha = ftou_a(particle->life / particle->maxLife * particle->unk10);
        for (i = 0; i < 4; i++) {
            rgba[i][0] = rgba[i][1] = rgba[i][2] = rgba[i][3] = alpha;
        }
        frameIndex = ftou_b(particle->frame);
        if (gGlowEffectHandle != NULL) {
            spriteAddBillboard(particle->x, particle->y, particle->z, particle->size, particle->size, *(f32 *)0x215BD4,
                          rgba[0][0], rgba[0][1], rgba[0][2], rgba[0][3],
                          &gGlowEffectHandle[frameIndex]);
        }
    }
}
