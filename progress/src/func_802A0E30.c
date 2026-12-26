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
void func_8022E6D0(Vert *, s32, s32, Particle *);
Frame *effectGetHandle(s32);
extern Frame *effectDrawList;
extern Timer effectSlots;
#define PACK(r, g, b, a) (((r) << 24) + ((g) << 16) + ((b) << 8) + (a))

void func_802A0E30(Particle *p) {
    Vert *v;
    s32 frame;
    f32 x, y;
    u32 a;
    u32 color;

    p->pos.x += p->vel.x * effectSlots.step;
    p->pos.y += p->vel.y * effectSlots.step;
    p->pos.z += p->vel.z * effectSlots.step;
    p->vel.y *= 0.98f;
    p->angle += p->spin;
    p->size = p->frame / p->maxLife * p->mC + 6.5f;
    p->frame += p->rate * effectSlots.step;
    if (p->frame > (s32) (p->maxLife - 1.0f)) {
        p->frame = (s32) (p->maxLife - 1.0f);
        p->life = 0.0f;
    }
    effectDrawList = effectGetHandle(0x2D);
    if (effectDrawList != NULL) {
        v = allocTrailVertices(4);
        if (v != NULL) {
            frame = p->frame;
            x = p->size * (cosRadians(p->angle * 0.017453294f) * 4.0f);
            y = p->size * (sinRadians(p->angle * 0.017453294f) * 4.0f);
            v[0].z = 0;
            v[1].z = 0;
            v[2].z = 0;
            v[3].z = 0;
            v[0].x = x;
            v[1].y = -x;
            v[2].x = -x;
            v[3].y = x;
            v[0].y = y;
            v[1].x = y;
            v[2].y = -y;
            v[3].x = -y;
            a = p->life / p->maxLife * 255.0f;
            if (p->flags & 2) {
                color = PACK(255, 255, 255, a & 0xFF);
            } else {
                a &= 0xFF;
                color = PACK(a, a, a, a);
            }
            v[0].flag = 0;
            v[0].s = effectDrawList[frame].w << 6;
            v[0].t = 0;
            v[0].color = color;
            v[1].flag = 0;
            v[1].s = effectDrawList[frame].w << 6;
            v[1].t = effectDrawList[frame].h << 6;
            v[1].color = color;
            v[2].flag = 0;
            v[2].s = 0;
            v[2].t = effectDrawList[frame].h << 6;
            v[2].color = color;
            v[3].flag = 0;
            v[3].t = 0;
            v[3].s = 0;
            v[3].color = color;
            func_8022E6D0(v, frame, (p->flags & 2) ? 6 : 0x46, p);
        }
    }
}
