typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u32 color;
} Vtx802A12A8;
typedef struct {
    u8 pad0[4];
    u8 width;
    u8 height;
    u8 pad6[10];
} Tex802A12A8;
typedef struct {
    f32 x, y, z;
    f32 size;
    u8 pad10[8];
    f32 velX, velY, velZ;
    f32 rotX, rotY, rotZ;
    f32 spinX, spinY, spinZ;
    u8 pad3C[0x10];
    f32 scale;
    f32 duration;
    f32 life;
    f32 frame;
    f32 drag;
    u8 pad60[8];
    u8 r, g, b;
    u8 pad6B;
    s32 texture;
    u8 pad70[2];
    u8 flags;
    s8 state;
} Particle802A12A8;
typedef struct { u8 pad0[0x14]; f32 delta; } Clock802A12A8;

f32 cosRadians(f32);
f32 sinRadians(f32);
Vtx802A12A8 *allocTrailVertices(s32);
void drawParticleQuad(Vtx802A12A8 *, s32, s32, Particle802A12A8 *);
Tex802A12A8 *effectGetHandle(s32);
void decayVectorOverTime(Particle802A12A8 *, f32);
extern Tex802A12A8 *gGlowEffectHandle;
extern Clock802A12A8 pendingLevel;

/* Advances one particle (fade in, move, spin, drag) and writes its textured quad for drawing. */
void updateParticle(Particle802A12A8 *p)
{
    Vtx802A12A8 *v;
    f32 x, y;
    u32 alpha;
    u32 frame;
    u32 color;
    u8 r, g, b;

    if (p->state == 0) {
        if (p->duration - 10.0f < p->life) {
            p->scale = (10.0f - (p->life - (p->duration - 10.0f))) * p->size * 0.1f;
        } else {
            p->scale = p->size;
            p->state++;
        }
    }
    p->life -= pendingLevel.delta;
    if (p->life <= 0.0f) {
        p->life = 0.0f;
    }
    p->x += p->velX * pendingLevel.delta;
    p->y += p->velY * pendingLevel.delta;
    p->z += p->velZ * pendingLevel.delta;
    if (!(p->flags & 1)) {
        p->velY -= pendingLevel.delta * -0.16f;
    }
    p->rotX += p->spinX * pendingLevel.delta;
    p->rotY += p->spinY * pendingLevel.delta;
    p->rotZ += p->spinZ * pendingLevel.delta;
    p->spinX *= 0.98f;
    decayVectorOverTime(p, p->drag);
    p->scale = p->size - p->life / p->duration * p->size;
    gGlowEffectHandle = effectGetHandle(p->texture);
    if (gGlowEffectHandle != NULL) {
        u32 fadeAlpha = p->life / p->duration * 130.0f;

        alpha = fadeAlpha;
        if (fadeAlpha != 0) {
            v = allocTrailVertices(4);
            if (v != NULL) {
                x = p->scale * (cosRadians(p->rotX * 0.017453294f) * 16.0f);
                y = p->scale * (sinRadians(p->rotX * 0.017453294f) * 16.0f);
                v[0].z = 0;
                v[1].z = 0;
                v[2].z = 0;
                v[3].z = 0;
                v[0].x = x;
                v[0].y = y;
                v[1].x = y;
                v[1].y = -x;
                v[2].x = -x;
                v[2].y = -y;
                v[3].x = -y;
                v[3].y = x;
                r = p->r;
                g = p->g;
                b = p->b;
                if (!(p->flags & 2)) {
                    f32 fade = p->life / p->duration;

                    r = (s32)(r * fade);
                    g = (s32)(g * fade);
                    b = (s32)(b * fade);
                }
                frame = p->frame;
                color = (r << 24) + (g << 16) + (b << 8) + (u8)*&alpha;
                v[0].flag = 0;
                v[0].s = gGlowEffectHandle[frame].width << 6;
                v[0].t = 0;
                v[0].color = color;
                v[1].flag = 0;
                v[1].s = gGlowEffectHandle[frame].width << 6;
                v[1].t = gGlowEffectHandle[frame].height << 6;
                v[1].color = color;
                v[2].flag = 0;
                v[2].s = 0;
                v[2].t = gGlowEffectHandle[frame].height << 6;
                v[2].color = color;
                v[3].flag = 0;
                v[3].t = 0;
                v[3].s = 0;
                v[3].color = color;
                drawParticleQuad(v, frame, 6, p);
            }
        }
    }
}
