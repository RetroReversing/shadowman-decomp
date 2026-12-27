u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, void *, void *);
void buildObjectPoseMatrixAlt(void *, void *, void *);      /* extern */
s32 sweepSegmentFiltered(f32 *, f32 *, f32);           /* extern */
void setPlayerState(u8);
typedef struct { f32 x, y, z; } Vec3f71370;
f32 probeSweepGroundHeight(Vec3f71370, f32, f32);
void turnPlayerToTarget(s32);
typedef struct {
    u8 pad0[0xD];
    u8 unk0D;
    u8 unk0E;
    u8 pad0F[0x29];
    f32 unk38;
    u8 unk3C;
    u8 pad3D[8];
    u8 unk45;
    u8 pad46[0x26];
} TableEntry71370;
extern TableEntry71370 gWeaponTable[];
extern s32 sweepStartOnlyMode;
typedef struct {
    u8 pad00[0xC];
    s32 unk0C, unk10, unk14;
    f32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
    f32 unk34[3][3];
} Motion71370;
extern Motion71370 *gPlayerMotion;
extern s32 sweepHitFlag;
extern f32 D_8007AFE4;
typedef struct {
    u8 pad00[0x14];
    s8 unk14;
    u8 pad15[0x13];
    s32 unk28;
    s16 unk2C;
    u8 pad2E[0xE];
    s8 unk3C, unk3D, unk3E;
    u8 pad3F;
    u8 unk40;
    u8 pad41[3];
    s32 unk44, unk48;
    s8 unk4C;
    u8 pad4D[2];
    s8 unk4F;
    u8 pad50;
    s8 unk51;
    u8 pad52[2];
    u8 unk54;
    u8 pad55[7];
    u8 unk5C;
    u8 pad5D[3];
    f32 unk60, unk64;
    u8 unk68;
    u8 pad69[7];
    f32 unk70, unk74, unk78;
    u8 pad7C[0x10];
    f32 unk8C;
    u8 pad90[0x7C];
    struct {
        u8 pad0[0x1C];
        u16 unk1C;
    } *unk10C;
} State71370;
extern State71370 *gPlayerActor;
extern f64 fabs(f64);

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x58, 0x5c, 0x60, 0x64], gap at: 0x50. */
void func_80271370(void) {
    f32 sp18[3];
    f32 sp28[3];
    State71370 *temp_a0_2;
    State71370 *temp_a0_3;
    State71370 *temp_a0_6;
    State71370 *temp_v1_3;
    f32 temp_f0;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_a0;
    u32 converted;
    s32 temp_v0_4;
    s32 temp_v1_2;
    u8 temp_v1;
    Motion71370 *temp_a0_4;
    void *temp_a0_5;
    Motion71370 *temp_v0;
    Motion71370 *temp_v0_2;
    Motion71370 *temp_v0_3;
    Motion71370 *temp_v1_4;

    gPlayerActor->unk3C = 2;
    gPlayerActor->unk54 = 0;
    if (!(*(volatile s32 *)&gPlayerActor->unk44 & 1)) {
        Motion71370 *motion;
        s32 flags = gPlayerActor->unk44 | 1;
        motion = gPlayerMotion;
        gPlayerActor->unk70 = (f32) motion->unk24;
        gPlayerActor->unk74 = (f32) motion->unk28;
        gPlayerActor->unk78 = (f32) motion->unk2C;
        gPlayerActor->unk44 = flags;
        temp_f20 = motion->unk1C;
        if (gPlayerActor->unk51 == 3) {
            if (!(flags & 0x400000) && (randomInt() & 1)) {
                gPlayerActor->unk60 = temp_f20;
            } else {
                temp_f21 = 100.0f;
                gPlayerActor->unk60 = (f32) (temp_f20 - temp_f21);
                if (randomInt() & 1) {
                    gPlayerActor->unk60 = (f32) (temp_f20 + temp_f21);
                }
            }
        }
        temp_v1 = (u8) gPlayerActor->unk51;
        gPlayerActor->unk51 = (s8) (temp_v1 - 1);
        if ((temp_v1 << 0x18) <= 0) {
            gPlayerMotion->unk24 = gPlayerActor->unk70;
            gPlayerMotion->unk28 = gPlayerActor->unk74;
            gPlayerMotion->unk2C = gPlayerActor->unk78;
            gPlayerMotion->unk0C = 0;
            gPlayerMotion->unk10 = 0;
            gPlayerMotion->unk14 = 0;
            gPlayerActor->unk28 = 0;
            gPlayerActor->unk44 &= ~1;
            gPlayerActor->unk51 = 3;
            temp_v1_2 = gPlayerActor->unk44;
            if (temp_v1_2 & 0x400000) {
                temp_f20 = gPlayerMotion->unk1C;
                temp_f20 += 180.0f;
                if (temp_f20 < 0.0f) {
                    temp_f20 += 360.0f;
                }
                temp_f0 = 360.0f;
                if (temp_f0 < temp_f20) {
                    temp_f20 -= temp_f0;
                }
                gPlayerActor->unk44 = (s32) (temp_v1_2 | 0x40);
                gPlayerActor->unk2C = (u32) temp_f20;
                temp_a0_2 = gPlayerActor;
                temp_a0_2->unk5C = (u8) gWeaponTable[temp_a0_2->unk40].unk0E;
                temp_v1_3 = gPlayerActor;
                if (temp_v1_3->unk48 & 8) {
                    temp_v1_3->unk54 = 0x14U;
                } else {
                    temp_v1_3->unk4F = 0;
                    temp_a0_3 = gPlayerActor;
                    temp_a0_3->unk54 = (u8) gWeaponTable[temp_a0_3->unk40].unk45;
                }
                gPlayerActor->unk14 = 0x32;
                gPlayerActor->unk3E = 0;
                gPlayerActor->unk3D = 0x28;
                setPlayerState(0xF);
            } else {
                gPlayerActor->unk54 = (u8) gWeaponTable[gPlayerActor->unk40].unk45;
                setPlayerState(2);
            }
            return;
        }
        {
            State71370 *p = gPlayerActor;
            temp_f20 = p->unk60;
            p->unk5C = gWeaponTable[p->unk40].unk0D;
            p->unk60 = temp_f20 + 25.0f;
        }
        if (!((u8) gPlayerActor->unk51 & 1)) {
            temp_f20 = -temp_f20;
        }
        if (temp_f20 < 0.0f) {
            temp_f20 += 360.0f;
        }
        temp_f0_3 = 360.0f;
        if (temp_f0_3 < temp_f20) {
            temp_f20 -= temp_f0_3;
        }
        gPlayerActor->unk64 = temp_f20;
        gPlayerActor->unk68 = 0xAU;
        return;
    }
    temp_f20 = gPlayerMotion->unk1C;
    gPlayerMotion->unk1C = (f32) gPlayerActor->unk64;
    gPlayerMotion->unk24 = gPlayerActor->unk70;
    gPlayerMotion->unk28 = gPlayerActor->unk74;
    gPlayerMotion->unk2C = gPlayerActor->unk78;
    gPlayerMotion->unk0C = 0;
    gPlayerMotion->unk10 = 0;
    gPlayerMotion->unk14 = 0;
    buildObjectPoseMatrixAlt(&gPlayerMotion->unk18, gPlayerMotion->unk34, &gPlayerMotion->unk24);
    sp18[0] = gPlayerMotion->unk24;
    sp18[1] = gPlayerMotion->unk28;
    sp18[2] = gPlayerMotion->unk2C;
    mtxMulPoint(0.0f, 0.0f, (f32) gPlayerActor->unk68, sp28, gPlayerMotion->unk34);
    gPlayerActor->unk68 = (u32) ((f32) gPlayerActor->unk68 + 100.0f);
    temp_a0_4 = gPlayerMotion;
    temp_a0_4->unk24 = (f32) (temp_a0_4->unk24 + sp28[0]);
    temp_a0_4->unk28 = (f32) (temp_a0_4->unk28 + sp28[1]);
    temp_a0_4->unk2C = (f32) (temp_a0_4->unk2C + sp28[2]);
    sweepStartOnlyMode = 1;
    sp18[0] = temp_a0_4->unk24;
    sp18[1] = temp_a0_4->unk28 + gWeaponTable[gPlayerActor->unk40].unk38;
    sp18[2] = temp_a0_4->unk2C;
    temp_a0_5 = temp_a0_4->unk34;
    mtxMulPoint(0.0f, 0.0f, (f32) gWeaponTable[gPlayerActor->unk40].unk3C, sp28, temp_a0_5);
    temp_v0 = gPlayerMotion;
    sp28[0] += temp_v0->unk24;
    sp28[1] = sp18[1];
    sp28[2] += temp_v0->unk2C;
    sweepSegmentFiltered(sp18, sp28, (f32) gWeaponTable[gPlayerActor->unk40].unk3C);
    temp_f21 = (f32) sweepHitFlag;
    sweepStartOnlyMode = 0;
    if (!(gPlayerActor->unk10C->unk1C & 0x20)) {
        temp_f22 = 1.0f;
        temp_f0_5 = probeSweepGroundHeight(*(Vec3f71370 *)&gPlayerMotion->unk24, 0.0f, temp_f22);
        temp_v1_4 = gPlayerMotion;
        temp_v1_4->unk24 = gPlayerActor->unk70;
        temp_v1_4->unk28 = gPlayerActor->unk74;
        temp_v1_4->unk2C = gPlayerActor->unk78;
        temp_v1_4->unk1C = temp_f20;
        if (gPlayerActor->unk8C < 0.7f) {
            temp_f21 = temp_f22;
        }
        if ((fabs(temp_v1_4->unk28 - temp_f0_5) > D_8007AFE4) || (temp_f21 == temp_f22)) {
            temp_v1_4->unk24 = gPlayerActor->unk70;
            temp_v1_4->unk28 = gPlayerActor->unk74;
            temp_v1_4->unk2C = gPlayerActor->unk78;
            temp_v1_4->unk1C = temp_f20;
            gPlayerActor->unk44 &= ~1;
            return;
        }
    } else {
        temp_v0_3 = gPlayerMotion;
        temp_v0_3->unk24 = gPlayerActor->unk70;
        temp_v0_3->unk28 = gPlayerActor->unk74;
        temp_v0_3->unk2C = gPlayerActor->unk78;
        temp_v0_3->unk1C = temp_f20;
        if (temp_f21 == 1.0f) {
            gPlayerActor->unk44 &= ~1;
            return;
        }
    }
    if ((u8) gPlayerActor->unk68 >= 0xC8U) {
        gPlayerActor->unk3E = 0;
        gPlayerActor->unk3D = 0x28;
        gPlayerMotion->unk24 = gPlayerActor->unk70;
        gPlayerMotion->unk28 = gPlayerActor->unk74;
        gPlayerMotion->unk2C = gPlayerActor->unk78;
        gPlayerMotion->unk1C = temp_f20;
        gPlayerActor->unk70 = sp28[0];
        gPlayerActor->unk74 = sp28[1];
        gPlayerActor->unk78 = sp28[2];
        gPlayerActor->unk44 &= ~1;
        gPlayerActor->unk3C = 2;
        gPlayerActor->unk51 = 3;
        gPlayerActor->unk14 = 0;
        gPlayerActor->unk28 = 0;
        temp_v0_4 = gPlayerActor->unk44 | 0x40;
        gPlayerActor->unk44 = temp_v0_4;
        if (temp_v0_4 & 0x400000) {
            gPlayerMotion->unk0C = 0;
            gPlayerMotion->unk10 = 0;
            gPlayerMotion->unk14 = 0;
            if (!(gPlayerActor->unk48 & 8)) {
                gPlayerActor->unk4F = 0;
            }
            gPlayerActor->unk3E = 0;
            gPlayerActor->unk3D = 0x28;
            turnPlayerToTarget(0xF);
            gPlayerActor->unk54 = (u8) gWeaponTable[gPlayerActor->unk40].unk45;
            gPlayerActor->unk14 = 0x32;
            if (gPlayerActor->unk48 & 8) {
                gPlayerActor->unk54 = 0x14U;
            }
            if (gPlayerActor->unk48 & 0x200) {
                gPlayerActor->unk54 = 0x28;
                return;
            }
            return;
        }
        turnPlayerToTarget(5);
        gPlayerActor->unk54 = (u8) gWeaponTable[gPlayerActor->unk40].unk45;
        if ((gPlayerActor->unk48 & 8) && (gPlayerActor->unk4C > 0)) {
            gPlayerActor->unk54 = 0x14U;
        }
    }
}
