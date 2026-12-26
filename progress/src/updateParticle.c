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
void func_8022E6D0(Vtx802A12A8 *, s32, s32, Particle802A12A8 *);
Tex802A12A8 *effectGetHandle(s32);
void func_80297174(Particle802A12A8 *, f32);
extern Tex802A12A8 *effectDrawList;
extern Clock802A12A8 effectSlots;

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
    p->life -= effectSlots.delta;
    if (p->life <= 0.0f) {
        p->life = 0.0f;
    }
    p->x += p->velX * effectSlots.delta;
    p->y += p->velY * effectSlots.delta;
    p->z += p->velZ * effectSlots.delta;
    if (!(p->flags & 1)) {
        p->velY -= effectSlots.delta * -0.16f;
    }
    p->rotX += p->spinX * effectSlots.delta;
    p->rotY += p->spinY * effectSlots.delta;
    p->rotZ += p->spinZ * effectSlots.delta;
    p->spinX *= 0.98f;
    func_80297174(p, p->drag);
    p->scale = p->size - p->life / p->duration * p->size;
    effectDrawList = effectGetHandle(p->texture);
    if (effectDrawList != NULL) {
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
                v[0].s = effectDrawList[frame].width << 6;
                v[0].t = 0;
                v[0].color = color;
                v[1].flag = 0;
                v[1].s = effectDrawList[frame].width << 6;
                v[1].t = effectDrawList[frame].height << 6;
                v[1].color = color;
                v[2].flag = 0;
                v[2].s = 0;
                v[2].t = effectDrawList[frame].height << 6;
                v[2].color = color;
                v[3].flag = 0;
                v[3].t = 0;
                v[3].s = 0;
                v[3].color = color;
                func_8022E6D0(v, frame, 6, p);
            }
        }
    }
}
