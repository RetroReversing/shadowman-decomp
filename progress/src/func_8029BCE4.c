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
extern E_BCE4 *glowTexture;
E_BCE4 *effectGetHandle(s32);
void func_80297174(void *, s32);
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

void func_8029BCE4(P_BCE4 *p) {
    u8 color[4][4];
    u32 i;
    u32 a;
    u32 frame;

    p->x += p->vx * pendingLevel.dt;
    p->y += p->vy * pendingLevel.dt;
    p->z += p->vz * pendingLevel.dt;
    func_80297174(p, p->unk5C);
    if (!(p->flags & 1)) {
        p->vy -= pendingLevel.dt * *(f32 *)0x215BC8;
    }
    p->size = p->life / p->maxLife * p->unk0C;
    p->life -= pendingLevel.dt;
    if (p->life <= 0.0f) {
        p->life = 0.0f;
    }
    glowTexture = effectGetHandle(p->type);
    if (glowTexture != NULL) {
        a = ftou_a(p->life / p->maxLife * p->unk10);
        for (i = 0; i < 4; i++) {
            color[i][0] = color[i][1] = color[i][2] = color[i][3] = a;
        }
        frame = ftou_b(p->frame);
        if (glowTexture != NULL) {
            spriteAddBillboard(p->x, p->y, p->z, p->size, p->size, *(f32 *)0x215BD4,
                          color[0][0], color[0][1], color[0][2], color[0][3],
                          &glowTexture[frame]);
        }
    }
}
