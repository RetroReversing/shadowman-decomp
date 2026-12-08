u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_8023B714(void *, void *, void *);      /* extern */
s32 func_802403D4(f32 *, f32 *, f32);           /* extern */
void func_80270090(u8);
typedef struct { f32 x, y, z; } Vec3f71370;
f32 func_802738C8(Vec3f71370, f32, f32);
void func_802776D8(s32);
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
extern TableEntry71370 D_212078[];
extern s32 D_800311F0;
typedef struct {
    u8 pad00[0xC];
    s32 unk0C, unk10, unk14;
    f32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
    f32 unk34[3][3];
} Motion71370;
extern Motion71370 *D_8006A4FC;
extern s32 D_8006A588;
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
extern State71370 *D_8007AFF8;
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

    D_8007AFF8->unk3C = 2;
    D_8007AFF8->unk54 = 0;
    if (!(D_8007AFF8->unk44 & 1)) {
        s32 flags = D_8007AFF8->unk44;
        Motion71370 *motion = D_8006A4FC;
        D_8007AFF8->unk70 = (f32) motion->unk24;
        D_8007AFF8->unk74 = (f32) motion->unk28;
        D_8007AFF8->unk44 = flags | 1;
        D_8007AFF8->unk78 = (f32) motion->unk2C;
        if (D_8007AFF8->unk51 == 3) {
            temp_f20 = D_8006A4FC->unk1C;
            if (!(D_8007AFF8->unk44 & 0x400000) && (func_80113AD0() & 1)) {
                D_8007AFF8->unk60 = temp_f20;
            } else {
                temp_f21 = *(f32 *)0x213F98;
                D_8007AFF8->unk60 = (f32) (temp_f20 - temp_f21);
                if (func_80113AD0() & 1) {
                    D_8007AFF8->unk60 = (f32) (temp_f20 + temp_f21);
                }
            }
        }
        temp_v1 = (u8) D_8007AFF8->unk51;
        D_8007AFF8->unk51 = (s8) (temp_v1 - 1);
        if ((temp_v1 << 0x18) <= 0) {
            D_8006A4FC->unk24 = (f32) D_8007AFF8->unk70;
            D_8006A4FC->unk28 = (f32) D_8007AFF8->unk74;
            D_8006A4FC->unk0C = 0;
            D_8006A4FC->unk2C = (f32) D_8007AFF8->unk78;
            D_8006A4FC->unk10 = 0;
            D_8006A4FC->unk14 = 0;
            D_8007AFF8->unk51 = 3;
            D_8007AFF8->unk28 = 0;
            D_8007AFF8->unk44 = (s32) (D_8007AFF8->unk44 & ~1);
            temp_v1_2 = *(volatile __typeof__ (D_8007AFF8->unk44) *) &(D_8007AFF8->unk44);
            if (temp_v1_2 & 0x400000) {
                temp_f20 = D_8006A4FC->unk1C + *(f32 *)0x213F9C;
                if (temp_f20 < 0.0f) {
                    temp_f20 += *(f32 *)0x213FA0;
                }
                temp_f0 = *(f32 *)0x213FA4;
                if (temp_f0 < temp_f20) {
                    temp_f20 -= temp_f0;
                }
                D_8007AFF8->unk44 = (s32) (temp_v1_2 | 0x40);
                if (!(*(f32 *)0x213FA8 <= temp_f20)) {
                    converted = (s32)temp_f20;
                } else {
                    converted = (s32)(temp_f20 - *(f32 *)0x213FA8) | 0x80000000U;
                }
                D_8007AFF8->unk2C = (u16) converted;
                temp_a0_2 = D_8007AFF8;
                temp_a0_2->unk5C = (u8) D_212078[temp_a0_2->unk40].unk0E;
                temp_v1_3 = D_8007AFF8;
                if (temp_v1_3->unk48 & 8) {
                    temp_v1_3->unk54 = 0x14U;
                } else {
                    temp_v1_3->unk4F = 0;
                    temp_a0_3 = D_8007AFF8;
                    temp_a0_3->unk54 = (u8) D_212078[temp_a0_3->unk40].unk45;
                }
                D_8007AFF8->unk14 = 0x32;
                D_8007AFF8->unk3E = 0;
                D_8007AFF8->unk3D = 0x28;
                func_80270090(0xF);
            } else {
                D_8007AFF8->unk54 = (u8) D_212078[D_8007AFF8->unk40].unk45;
                func_80270090(2);
            }
            return;
        }
        temp_f20 = D_8007AFF8->unk60;
        D_8007AFF8->unk5C = (u8) D_212078[D_8007AFF8->unk40].unk0D;
        D_8007AFF8->unk60 = (f32) (temp_f20 + *(f32 *)0x213FAC);
        if (!((u8) D_8007AFF8->unk51 & 1)) {
            temp_f20 = -temp_f20;
        }
        if (temp_f20 < 0.0f) {
            temp_f20 += *(f32 *)0x213FB0;
        }
        temp_f0_3 = *(f32 *)0x213FB4;
        if (temp_f0_3 < temp_f20) {
            temp_f20 -= temp_f0_3;
        }
        D_8007AFF8->unk64 = temp_f20;
        D_8007AFF8->unk68 = 0xAU;
        return;
    }
    temp_f20 = D_8006A4FC->unk1C;
    D_8006A4FC->unk1C = (f32) D_8007AFF8->unk64;
    D_8006A4FC->unk24 = (f32) D_8007AFF8->unk70;
    D_8006A4FC->unk28 = (f32) D_8007AFF8->unk74;
    D_8006A4FC->unk0C = 0;
    D_8006A4FC->unk2C = (f32) D_8007AFF8->unk78;
    D_8006A4FC->unk10 = 0;
    D_8006A4FC->unk14 = 0;
    func_8023B714(&D_8006A4FC->unk18, D_8006A4FC->unk34, &D_8006A4FC->unk24);
    sp18[0] = D_8006A4FC->unk24;
    sp18[1] = D_8006A4FC->unk28;
    sp18[2] = D_8006A4FC->unk2C;
    func_8023A0DC(0.0f, 0.0f, (f32) D_8007AFF8->unk68, sp28, D_8006A4FC->unk34);
    temp_f0_4 = (f32) D_8007AFF8->unk68 + *(f32 *)0x213FB8;
    if (!(*(f32 *)0x213FBC <= temp_f0_4)) {
        converted = (s32)temp_f0_4;
    } else {
        converted = (s32)(temp_f0_4 - *(f32 *)0x213FBC) | 0x80000000U;
    }
    D_8007AFF8->unk68 = (u8) converted;
    temp_a0_4 = D_8006A4FC;
    temp_a0_4->unk24 = (f32) (temp_a0_4->unk24 + sp28[0]);
    temp_a0_4->unk28 = (f32) (temp_a0_4->unk28 + sp28[1]);
    temp_a0_4->unk2C = (f32) (temp_a0_4->unk2C + sp28[2]);
    D_800311F0 = 1;
    sp18[0] = temp_a0_4->unk24;
    sp18[1] = temp_a0_4->unk28 + D_212078[D_8007AFF8->unk40].unk38;
    sp18[2] = temp_a0_4->unk2C;
    temp_a0_5 = temp_a0_4->unk34;
    func_8023A0DC(0.0f, 0.0f, (f32) D_212078[D_8007AFF8->unk40].unk3C, sp28, temp_a0_5);
    temp_v0 = D_8006A4FC;
    sp28[0] += temp_v0->unk24;
    sp28[1] = sp18[1];
    sp28[2] += temp_v0->unk2C;
    func_802403D4(sp18, sp28, (f32) D_212078[D_8007AFF8->unk40].unk3C);
    temp_a0_6 = D_8007AFF8;
    temp_f21 = (f32) D_8006A588;
    D_800311F0 = 0;
    if (!(temp_a0_6->unk10C->unk1C & 0x20)) {
        temp_f22 = *(f32 *)0x213FC0;
        temp_v0_2 = D_8006A4FC;
        temp_f0_5 = func_802738C8(*(Vec3f71370 *)((s8 *)temp_v0_2 + 0x24), 0.0f, temp_f22);
        temp_v1_4 = D_8006A4FC;
        temp_v1_4->unk24 = (f32) D_8007AFF8->unk70;
        temp_v1_4->unk28 = (f32) D_8007AFF8->unk74;
        temp_v1_4->unk1C = temp_f20;
        temp_v1_4->unk2C = (f32) D_8007AFF8->unk78;
        if (D_8007AFF8->unk8C < *(f32 *)0x213FC4) {
            temp_f21 = temp_f22;
        }
        if (((f64) D_8007AFE4 < fabs((f64) (temp_v1_4->unk28 - temp_f0_5))) || (temp_f21 == temp_f22)) {
            temp_v1_4->unk24 = (f32) D_8007AFF8->unk70;
            temp_v1_4->unk28 = (f32) D_8007AFF8->unk74;
            temp_v1_4->unk1C = temp_f20;
            temp_v1_4->unk2C = (f32) D_8007AFF8->unk78;
            goto block_43;
        }
        goto block_45;
    }
    temp_v0_3 = D_8006A4FC;
    temp_v0_3->unk1C = temp_f20;
    temp_v0_3->unk24 = (f32) temp_a0_6->unk70;
    temp_v0_3->unk28 = (f32) temp_a0_6->unk74;
    temp_v0_3->unk2C = (f32) temp_a0_6->unk78;
    if (temp_f21 == *(f32 *)0x213FC8) {
block_43:
        temp_a0_6->unk44 = (s32) (temp_a0_6->unk44 & ~1);
        return;
    }
block_45:
    if ((u8) D_8007AFF8->unk68 >= 0xC8U) {
        D_8007AFF8->unk3E = 0;
        D_8007AFF8->unk3D = 0x28;
        D_8006A4FC->unk24 = (f32) D_8007AFF8->unk70;
        D_8006A4FC->unk2C = (f32) D_8007AFF8->unk78;
        D_8006A4FC->unk28 = (f32) D_8007AFF8->unk74;
        D_8006A4FC->unk1C = temp_f20;
        D_8007AFF8->unk70 = sp28[0];
        D_8007AFF8->unk74 = sp28[1];
        D_8007AFF8->unk44 = (s32) (D_8007AFF8->unk44 & ~1);
        D_8007AFF8->unk3C = 2;
        D_8007AFF8->unk78 = sp28[2];
        D_8007AFF8->unk51 = 3;
        D_8007AFF8->unk14 = 0;
        D_8007AFF8->unk28 = 0;
        temp_v0_4 = D_8007AFF8->unk44 | 0x40;
        D_8007AFF8->unk44 = temp_v0_4;
        if (temp_v0_4 & 0x400000) {
            D_8006A4FC->unk0C = 0;
            D_8006A4FC->unk10 = 0;
            D_8006A4FC->unk14 = 0;
            if (!(D_8007AFF8->unk48 & 8)) {
                D_8007AFF8->unk4F = 0;
            }
            D_8007AFF8->unk3E = 0;
            D_8007AFF8->unk3D = 0x28;
            func_802776D8(0xF);
            D_8007AFF8->unk54 = (u8) D_212078[D_8007AFF8->unk40].unk45;
            D_8007AFF8->unk14 = 0x32;
            if (D_8007AFF8->unk48 & 8) {
                D_8007AFF8->unk54 = 0x14U;
            }
            if (D_8007AFF8->unk48 & 0x200) {
                D_8007AFF8->unk54 = 0x28;
                return;
            }
            return;
        }
        func_802776D8(5);
        D_8007AFF8->unk54 = (u8) D_212078[D_8007AFF8->unk40].unk45;
        if ((D_8007AFF8->unk48 & 8) && (D_8007AFF8->unk4C > 0)) {
            D_8007AFF8->unk54 = 0x14U;
        }
    }
}
