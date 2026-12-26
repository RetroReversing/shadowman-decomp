typedef struct { f32 unk_00[5]; f32 dt; } Time99DE0;
extern Time99DE0 effectSlots;
extern u8 *effectDrawList;
extern u8 D_80036B28[];
u8 *effectGetHandle(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, u8 *);
typedef struct {
    f32 x, y, z;
    u8 pad0C[0xC];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    u8 pad60[0xC];
    s32 unk_6C;
    s16 unk_70;
    u8 unk_72;
} P99DE0;

void func_80299DE0(P99DE0 *p) {
    volatile union { s32 w; u8 b[4]; } alpha;
    s32 idx;
    s32 size;
    f32 max;

    p->x += p->vx * effectSlots.dt;
    p->y += p->vy * effectSlots.dt;
    p->z += p->vz * effectSlots.dt;
    if (!(p->unk_72 & 1)) {
        p->vy -= effectSlots.dt * *(f32 *)0x215A7C;
    }
    p->unk_58 += p->unk_5C * effectSlots.dt;
    max = (s32)p->unk_50 - 1;
    if (max < p->unk_58) {
        p->unk_58 = max;
        p->unk_54 = 0.0f;
    }
    effectDrawList = effectGetHandle(p->unk_6C);
    if (effectDrawList != 0) {
        if (p->unk_72 & 2) {
            *(s32 *)&alpha.w = (p->unk_54 / p->unk_50) * *(f32 *)0x215A80;
        } else {
            alpha.w = 0xFF;
        }
        idx = p->unk_58;
        if (p->unk_6C == 0x2C || p->unk_6C == 0x3A) {
            size = 8;
        } else {
            size = 16;
        }
        if (effectDrawList != 0) {
            spriteAddBillboard(p->x, p->y, p->z, size, *(f32 *)0x215A84, p->unk_4C,
                          D_80036B28[0], D_80036B28[1], D_80036B28[2], alpha.b[3],
                          effectDrawList + (idx << 4));
        }
    }
}
