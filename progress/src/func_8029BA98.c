typedef struct {
    f32 x, y, z;
    f32 unk0C;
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
} P_BA98;
typedef struct { u8 pad0[0x14]; f32 dt; } T_BA98;
typedef struct { u8 b[0x10]; } E_BA98;
extern T_BA98 effectSlots;
extern u8 D_800619F0[];
extern E_BA98 *effectDrawList;
s32 func_80296698(s32);
E_BA98 *effectGetHandle(s32);
void func_80297174(void *, s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, void *);

void func_8029BA98(P_BA98 *p) {
    s32 frame;

    p->x += p->vx * effectSlots.dt;
    p->y += p->vy * effectSlots.dt;
    p->z += p->vz * effectSlots.dt;
    func_80297174(p, p->unk5C);
    if (!(p->flags & 1)) {
        p->vy -= effectSlots.dt * *(f32 *)0x215BB8;
    }
    p->size = p->life / p->maxLife * p->unk0C;
    p->life -= effectSlots.dt;
    if (p->life <= 0.0f) {
        p->life = 0.0f;
    }
    effectDrawList = effectGetHandle(p->type);
    if (effectDrawList != NULL) {
        (void)&frame;
        frame = p->frame;
        if (frame >= func_80296698(p->type)) {
            p->life = 0.0f;
            return;
        }
        if (effectDrawList != NULL) {
            spriteAddBillboard(p->x, p->y, p->z, p->size, p->size, *(f32 *)0x215BBC,
                          D_800619F0[0], D_800619F0[1], D_800619F0[2], D_800619F0[3],
                          &effectDrawList[frame]);
        }
    }
}
