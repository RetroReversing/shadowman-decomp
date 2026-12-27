typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z, flag, s, t; u32 color; } Vert;
typedef struct { u8 pad0[4]; u8 w; u8 h; u8 pad6[10]; } Frame;
typedef struct { u8 pad0[0x14]; f32 step; } Timer;
typedef struct {
    Vec3f pos; f32 mC; f32 m10; f32 m14; Vec3f vel; u8 pad24[8]; f32 angle; u8 pad30[8]; f32 spin; u8 pad3C[0x10];
    f32 size; f32 maxLife; f32 life; f32 frame; f32 rate; u8 pad60[0x12]; u8 flags;
} Particle;
f32 cosRadians(f32);
f32 sinRadians(f32);
Vert *allocTrailVertices(s32);
void drawParticleQuad(Vert *, s32, s32, Particle *);
Frame *effectGetHandle(s32);
extern Frame *gGlowEffectHandle;
extern Timer pendingLevel;
#define PACK(r, g, b, a) (((r) << 24) + ((g) << 16) + ((b) << 8) + (a))

/* Moves and grows one sprite particle, fades its color over its life, and submits a textured quad for it. */ void updateSpriteParticle(Particle *particle) {
    Vert *verts;
    s32 frame;
    f32 x, y;
    u32 a;
    u32 color;

    particle->pos.x += particle->vel.x * pendingLevel.step;
    particle->pos.y += particle->vel.y * pendingLevel.step;
    particle->pos.z += particle->vel.z * pendingLevel.step;
    particle->vel.y *= 0.98f;
    particle->angle += particle->spin;
    particle->size = particle->frame / particle->maxLife * particle->mC + 6.5f;
    particle->frame += particle->rate * pendingLevel.step;
    if (particle->frame > (s32) (particle->maxLife - 1.0f)) {
        particle->frame = (s32) (particle->maxLife - 1.0f);
        particle->life = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(0x2D);
    if (gGlowEffectHandle != NULL) {
        verts = allocTrailVertices(4);
        if (verts != NULL) {
            frame = particle->frame;
            x = particle->size * (cosRadians(particle->angle * 0.017453294f) * 4.0f);
            y = particle->size * (sinRadians(particle->angle * 0.017453294f) * 4.0f);
            verts[0].z = 0;
            verts[1].z = 0;
            verts[2].z = 0;
            verts[3].z = 0;
            verts[0].x = x;
            verts[1].y = -x;
            verts[2].x = -x;
            verts[3].y = x;
            verts[0].y = y;
            verts[1].x = y;
            verts[2].y = -y;
            verts[3].x = -y;
            a = particle->life / particle->maxLife * 255.0f;
            if (particle->flags & 2) {
                color = PACK(255, 255, 255, a & 0xFF);
            } else {
                a &= 0xFF;
                color = PACK(a, a, a, a);
            }
            verts[0].flag = 0;
            verts[0].s = gGlowEffectHandle[frame].w << 6;
            verts[0].t = 0;
            verts[0].color = color;
            verts[1].flag = 0;
            verts[1].s = gGlowEffectHandle[frame].w << 6;
            verts[1].t = gGlowEffectHandle[frame].h << 6;
            verts[1].color = color;
            verts[2].flag = 0;
            verts[2].s = 0;
            verts[2].t = gGlowEffectHandle[frame].h << 6;
            verts[2].color = color;
            verts[3].flag = 0;
            verts[3].t = 0;
            verts[3].s = 0;
            verts[3].color = color;
            drawParticleQuad(verts, frame, (particle->flags & 2) ? 6 : 0x46, particle);
        }
    }
}
