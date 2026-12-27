typedef struct {
    f32 x, y, z;
} Vec3_802BB408;

typedef struct {
    u8 pad00[4];
    s16 unk04;
    u8 pad06[0x16];
    u16 unk1C;
    u8 pad1E[4];
    s16 unk22;
    u8 pad24[0x0C];
    s32 unk30;
    u8 pad34[0x0C];
    s32 unk40;
} S_802BB408_75518;

typedef struct {
    s32 unk00;
    u8 pad04[0x54];
    s32 unk58;
    u8 pad5C[0x54];
    s32 unkB0;
    u8 padB4[0x54];
    s32 unk108;
    u8 pad10C[0x54];
    s32 unk160;
    u8 pad164[0x54];
    s32 unk1B8;
    u8 pad1BC[0x54];
    s32 unk210;
    u8 pad214[0x54];
    s32 unk268;
    u8 pad26C[0x54];
    s32 unk2C0;
    u8 pad2C4[0x54];
    s32 unk318;
    u8 pad31C[0x54];
    s32 unk370;
    u8 pad374[0x54];
    s32 unk3C8;
    f32 unk3CC;
    f32 unk3D0;
    f32 unk3D4;
    u8 pad3D8[0x48];
    s32 unk420;
    u8 pad424[0x54];
    s32 unk478;
    u8 pad47C[0x54];
    s32 unk4D0;
} S_802BB408_44EB0;

typedef struct {
    u8 pad00[0x0C];
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    u8 pad18[0x0C];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[4];
    f32 unk34;
} S_802BB408_75568;

typedef struct {
    u8 pad00[4];
    f32 unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
} S_802BB408_453D8;

typedef struct {
    u8 pad00[8];
    s32 unk08;
    u8 pad0C[0x0C];
    s32 unk18;
} S_802BB408_2DBD0;

void resetSweepContacts(void);
s32 querySweepContacts(Vec3_802BB408 *, f32);
s32 runSweepProbe(Vec3_802BB408 *, f32);
void mtxRotateVec(f32 *, f32 *, void *);

extern S_802BB408_75518 animSlotIndices;
extern S_802BB408_44EB0 sweepContacts;
extern s32 D_80044F60;
extern S_802BB408_453D8 D_800453D8;
extern s32 gStreamBufferIndex;
extern S_802BB408_75568 levelTarget;
extern s32 gLevelTargetReady;
extern f32 D_8007BDDC;
extern Vec3_802BB408 D_8007BE20;
extern s32 D_8007BED4;
extern S_802BB408_2DBD0 slotObjects;

/* Per frame, copies the owner's behaviour flags into the sweep state, points the sweep's probe from the target's position, and runs the sweep against the level. */ void updateSweepFromTarget(void)
{
    S_802BB408_75518 *p;
    S_802BB408_44EB0 *q;
    S_802BB408_75568 *r;
    S_802BB408_453D8 *s;
    Vec3_802BB408 *b;
    f32 sp10[4];
    f32 sp20[4];
    Vec3_802BB408 d;
    f32 temp_a1_2;
    f32 temp_ft0;
    f32 temp_fv0f;
    s32 temp_v0;
    s32 temp_v1;
    u16 temp_a1;
    void *temp_v0_2;

    temp_a1 = *(u16 *)((animSlotIndices.unk04 * 0x38) + animSlotIndices.unk30 + 0x34);
    sweepContacts.unk00 = temp_a1 & 1;
    sweepContacts.unk58 = temp_a1 & 2;
    sweepContacts.unkB0 = temp_a1 & 4;
    if ((animSlotIndices.unk22 == 0x40) || (animSlotIndices.unk22 == 0x4A) || (animSlotIndices.unk22 == 0x49)) {
        D_80044F60 = 0;
    }
    p = &animSlotIndices;
    if ((u32)((u16)p->unk22 - 0x17) < 3U) {
        D_80044F60 = 0;
    }
    q = &sweepContacts;
    temp_v1 = temp_a1 & 8;
    q->unk108 = temp_v1;
    q->unk160 = temp_a1 & 0x10;
    q->unk1B8 = temp_a1 & 0x20;
    temp_v0 = temp_a1 & 0x40;
    q->unk210 = temp_v0;
    q->unk268 = temp_v0;
    q->unk2C0 = temp_v0;
    q->unk318 = temp_v0;
    q->unk370 = temp_a1 & 0x100;
    q->unk108 = temp_v1;
    q->unk420 = temp_a1 & 0x400;
    q->unk478 = temp_v1;
    q->unk4D0 = temp_a1 & 0x800;
    if ((u32)((u16)p->unk04 - 0x17) < 3U) {
        q->unk478 = 0;
    }
    D_8007BED4 = 0;
    if (!((gLevelTargetReady == 0) && !(p->unk1C & 4))) {
        q->unk3C8 = 1;
        temp_v0_2 = (void *)((gStreamBufferIndex << 6) + p->unk40);
        sp10[0] = ((f32 *)temp_v0_2)[9] - levelTarget.unk24;
        sp10[1] = ((f32 *)temp_v0_2)[10] - levelTarget.unk28;
        sp10[2] = ((f32 *)temp_v0_2)[11] - levelTarget.unk2C;
        mtxRotateVec(sp10, sp20, &levelTarget.unk34);
        q->unk3CC = sp20[0];
        q->unk3D0 = sp20[1];
        q->unk3D4 = sp20[2];
    } else {
        q->unk3C8 = 0;
    }
    if ((slotObjects.unk08 != 0) && (slotObjects.unk18 != 0)) {
        sweepContacts.unkB0 = 0;
        sweepContacts.unk370 = 0;
    }
    resetSweepContacts();
    s = &D_800453D8;
    r = &levelTarget;
    b = &D_8007BE20;
    temp_fv0f = s->unk1C * *(f32 *)0x217FA0;
    d.x = temp_fv0f;
    d.y = temp_fv0f;
    d.z = temp_fv0f;
    b->x = r->unk24 + d.x;
    b->y = r->unk28 + d.y;
    b->z = r->unk2C + d.z;
    D_8007BDDC = __builtin_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z) + *(f32 *)0x217FA4;
    querySweepContacts(b, D_8007BDDC);
    runSweepProbe(b, D_8007BDDC);
    s->unk04 = r->unk24;
    s->unk08 = r->unk28;
    s->unk0C = r->unk2C;
    s->unk10 = r->unk0C;
    s->unk14 = r->unk10;
    s->unk18 = r->unk14;
}
