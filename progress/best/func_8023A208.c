typedef struct {
    u8 pad00[8];
    void *result;
} LoadObjectA208;
typedef struct {
    u8 pad00[0xC];
    u16 unkC, unkE, unk10, unk12;
    u8 pad14[0x28];
    u32 unk3C;
    u8 *unk40, *unk44, *unk48, *unk4C;
} PackageA208;
typedef struct {
    u8 index;
    u8 kind;
    u16 offset;
} PatchA208;
typedef struct {
    u32 pad0;
    union {
        u32 word;
        u8 bytes[4];
    } size;
    u32 unk8, unkC;
} TextureA208;

extern TextureA208 *D_8002C1B0;
PackageA208 *func_801043F8(s32, s32, s32);
void func_80104DE0(s32);
s32 func_80104EA4(s32);
void func_80104EC4(void *, s32, s32, s32);
s32 func_8023646C(s32);
s32 func_8023648C(s32);
s32 func_802364D0(s32);

void func_8023A208(LoadObjectA208 *arg0, s32 arg1) {
    PatchA208 patch;
    s32 sp18;
    u8 *temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    u8 *var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0_3;
    u32 var_a1;
    u32 var_a1_2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_a0_4;
    u8 *temp_t2;
    u8 *temp_t2_10;
    u8 *temp_t2_11;
    u8 *temp_t2_12;
    u8 *temp_t2_13;
    u8 *temp_t2_14;
    u8 *temp_t2_15;
    u8 *temp_t2_16;
    u8 *temp_t2_2;
    u8 *temp_t2_3;
    u8 *temp_t2_4;
    u8 *temp_t2_5;
    u8 *temp_t2_6;
    u8 *temp_t2_7;
    u8 *temp_t2_8;
    u8 *temp_t2_9;
    TextureA208 *temp_t3;
    PackageA208 *temp_v0;
    u8 *var_a2;
    u8 *var_a2_2;
    u8 *var_t2;

    func_802364D0(arg1);
    temp_s3 = func_8023648C(arg1) & 0xFFFF;
    temp_s0 = temp_s3 + 0x58;
    temp_s2 = func_8023648C(arg1) & 0xFFFF;
    temp_s0_2 = temp_s0 + temp_s2;
    temp_s1 = func_8023648C(arg1) & 0xFFFF;
    temp_s0_3 = (temp_s0_2 + temp_s1 + 0xF) & ~0xF;
    temp_s6 = func_8023648C(arg1) & 0xFFFF;
    temp_v0 = func_801043F8(temp_s0_3 + temp_s6, 3, 0);
    temp_fp = (u8 *)(((u32)temp_v0 + 0x5B) & ~7U);
    var_s0 = temp_fp;
    if (temp_s3 != 0) {
        temp_v0->unk40 = temp_fp;
        var_s0 = temp_fp + temp_s3;
    }
    if (temp_s2 != 0) {
        temp_v0->unk44 = var_s0;
        var_s0 += temp_s2;
    }
    if (temp_s1 != 0) {
        temp_v0->unk48 = var_s0;
        var_s0 += temp_s1;
    }
    temp_v0->unkC = func_8023648C(arg1);
    temp_v0->unkE = func_8023648C(arg1);
    temp_v0->unk10 = func_8023648C(arg1);
    temp_v0->unk12 = func_8023648C(arg1);
    temp_v0->unk4C = (u8 *)(((u32)var_s0 + 0xF) & ~0xFU);
    temp_v0->unk3C = 0xF;
    temp_v0_2 = func_8023646C(arg1);
    temp_v0->unk3C = (u32) (((((s32) temp_v0->unk3C & ~0x80) | (temp_v0_2 & 0x80)) & ~0x7F) | (temp_v0_2 & 0x7F));
    temp_s0_4 = func_8023646C(arg1) & 0xFF;
    sp18 = func_80104EA4(arg1);
    func_80104EC4(temp_fp, temp_s3 + temp_s2 + temp_s1, 1, arg1);
    func_80104EC4(temp_v0->unk4C, temp_s6, 1, arg1);
    var_s0_2 = temp_s0_4 - 1;
    if (temp_s0_4 != 0) {
        do {
            func_80104EC4(&patch, 4, 1, arg1);
            temp_v0_3 = patch.offset - sp18;
            patch.offset = temp_v0_3;
            temp_t2 = temp_fp + (temp_v0_3 & 0xFFFF & 0xFFF8);
            temp_t3 = &D_8002C1B0[patch.index];
            switch (patch.kind) {                         /* irregular */
            case 10:
                temp_t2_2 = temp_t2 + 8;
                (*(u32 *)(temp_t2 + 0x0)) = 0xF5180000;
                (*(u32 *)(temp_t2 + 0x4)) = (u32) (((temp_t3->size.bytes[3] & 0xF) << 0xE) | ((((u32) temp_t3->size.word >> 4) & 0xF0) | 0x07000000));
                temp_t2_3 = temp_t2_2 + 8;
                (*(u32 *)(temp_t2 + 0x8)) = (u32) ((((u32) ((temp_t3->size.bytes[0] * 2) + 7) >> 3) << 9) | 0xF5180000);
                (*(u32 *)(temp_t2_2 + 0x4)) = (u32) (((temp_t3->size.bytes[3] & 0xF) << 0xE) | (((u32) temp_t3->size.word >> 4) & 0xF0));
                temp_t2_4 = temp_t2_3 + 8;
                (*(u32 *)(temp_t2_2 + 0x8)) = 0xF2000000;
                (*(u32 *)(temp_t2_3 + 0x4)) = (u32) (((((temp_t3->size.bytes[0] - 1) * 4) & 0xFFF) << 0xC) | (((temp_t3->size.bytes[1] - 1) * 4) & 0xFFF));
                (*(u32 *)(temp_t2_3 + 0x8)) = 0xFD180000;
                temp_t2_5 = temp_t2_4 + 8;
                (*(u32 *)(temp_t2_4 + 0x4)) = (s32) temp_t3->unkC;
                var_a2 = temp_t2_5 + 8;
                (*(u32 *)(temp_t2_4 + 0x8)) = 0xE6000000;
                (*(u32 *)(temp_t2_5 + 0x4)) = 0;
                (*(u32 *)(temp_t2_5 + 0x8)) = 0xF3000000;
                temp_a0 = temp_t3->size.bytes[0];
                var_a1 = temp_a0 >> 1;
                var_v1 = 0x800;
                if ((s32) var_a1 > 0) {
                    var_v1 = var_a1 + 0x7FF;
                }
                var_a0 = (temp_a0 * temp_t3->size.bytes[1]) - 1;
                if (var_a0 >= 0x800) {
                    var_a0 = 0x7FF;
                }
                var_a0_2 = ((var_a0 & 0xFFF) << 0xC) | 0x07000000;
                if ((s32) var_a1 <= 0) {
                    var_v0 = var_a0_2 | var_v1;
                } else {
block_26:
                    var_v0 = var_a0_2 | ((u32)var_v1 / var_a1);
                }
block_28:
                (*(u32 *)(var_a2 + 0x4)) = var_v0;
                break;
            case 14:
                (*(u32 *)(temp_t2 + 0x0)) = 0xFD180000;
                temp_t2_6 = temp_t2 + 8;
                (*(u32 *)(temp_t2 + 0x4)) = (s32) temp_t3->unkC;
                var_a2 = temp_t2_6 + 8;
                (*(u32 *)(temp_t2 + 0x8)) = 0xE6000000;
                (*(u32 *)(temp_t2_6 + 0x4)) = 0;
                (*(u32 *)(temp_t2_6 + 0x8)) = 0xF3000000;
                temp_a0_2 = temp_t3->size.bytes[0];
                var_a1 = temp_a0_2 >> 1;
                var_v1 = 0x800;
                if ((s32) var_a1 > 0) {
                    var_v1 = var_a1 + 0x7FF;
                }
                var_a0_3 = (temp_a0_2 * temp_t3->size.bytes[1]) - 1;
                if (var_a0_3 >= 0x800) {
                    var_a0_3 = 0x7FF;
                }
                var_a0_2 = ((var_a0_3 & 0xFFF) << 0xC) | 0x07000000;
                if ((s32) var_a1 > 0) {
                    goto block_26;
                }
                var_v0 = var_a0_2 | var_v1;
                goto block_28;
            case 3:
                temp_t2_7 = temp_t2 + 8;
                temp_t2_8 = temp_t2_7 + 8;
                temp_t2_9 = temp_t2_8 + 8;
                temp_t2_10 = temp_t2_9 + 8;
                temp_t2_11 = temp_t2_10 + 8;
                (*(u32 *)(temp_t2 + 0x0)) = 0xF5100000;
                (*(u32 *)(temp_t2 + 0x4)) = (u32) (((temp_t3->size.bytes[3] & 0xF) << 0xE) | ((((u32) temp_t3->size.word >> 4) & 0xF0) | 0x07000000));
                temp_t2_12 = temp_t2_11 + 8;
                (*(u32 *)(temp_t2 + 0x8)) = (u32) ((((u32) ((temp_t3->size.bytes[0] >> 1) + 7) >> 3) << 9) | 0xF5000000);
                (*(u32 *)(temp_t2_7 + 0x4)) = (u32) (((temp_t3->size.bytes[3] & 0xF) << 0xE) | (((u32) temp_t3->size.word >> 4) & 0xF0));
                var_a2_2 = temp_t2_12;
                (*(u32 *)(temp_t2_7 + 0x8)) = 0xF2000000;
                (*(u32 *)(temp_t2_8 + 0x4)) = (u32) (((((temp_t3->size.bytes[0] - 1) * 4) & 0xFFF) << 0xC) | (((temp_t3->size.bytes[1] - 1) * 4) & 0xFFF));
                (*(u32 *)(temp_t2_8 + 0x8)) = 0xF5000100;
                (*(u32 *)(temp_t2_9 + 0x4)) = 0x06000000;
                (*(u32 *)(temp_t2_9 + 0x8)) = 0xFD100000;
                var_t2 = temp_t2_12 + 8;
                (*(u32 *)(temp_t2_10 + 0x4)) = (s32) temp_t3->unkC;
                (*(u32 *)(temp_t2_10 + 0x8)) = 0xE6000000;
                (*(u32 *)(temp_t2_11 + 0x4)) = 0;
                (*(u32 *)(temp_t2_11 + 0x8)) = 0xF3000000;
                temp_a0_3 = temp_t3->size.bytes[0];
                var_a1_2 = temp_a0_3 >> 4;
                var_v1_2 = 0x800;
                if (var_a1_2 != 0) {
                    var_v1_2 = var_a1_2 + 0x7FF;
                }
                var_a0_4 = ((s32) ((temp_a0_3 * temp_t3->size.bytes[1]) + 3) >> 2) - 1;
                if (var_a0_4 >= 0x800) {
                    var_a0_4 = 0x7FF;
                }
                var_a0_5 = ((var_a0_4 & 0xFFF) << 0xC) | 0x07000000;
                if (var_a1_2 == 0) {
                    var_v0_2 = var_a0_5 | var_v1_2;
                } else {
block_40:
                    var_v0_2 = var_a0_5 | ((u32)var_v1_2 / var_a1_2);
                }
block_42:
                temp_t2_13 = var_t2 + 8;
                temp_t2_14 = temp_t2_13 + 8;
                (*(u32 *)(var_a2_2 + 0x4)) = var_v0_2;
                (*(u32 *)(var_t2 + 0x0)) = 0xE7000000;
                (*(u32 *)(var_t2 + 0x4)) = 0;
                (*(u32 *)(var_t2 + 0x8)) = 0xFD100000;
                (*(u32 *)(temp_t2_13 + 0x4)) = (s32) temp_t3->unk8;
                (*(u32 *)(temp_t2_13 + 0x8)) = 0xE6000000;
                (*(u32 *)(temp_t2_14 + 0x4)) = 0;
                (*(u32 *)(temp_t2_14 + 0x8)) = 0xF0000000;
                (*(u32 *)((temp_t2_14 + 8) + 0x4)) = 0x0603C000;
                break;
            case 7:
                temp_t2_15 = temp_t2 + 8;
                temp_t2_16 = temp_t2_15 + 8;
                var_a2_2 = temp_t2_16;
                (*(u32 *)(temp_t2 + 0x0)) = 0xFD100000;
                var_t2 = temp_t2_16 + 8;
                (*(u32 *)(temp_t2 + 0x4)) = (s32) temp_t3->unkC;
                (*(u32 *)(temp_t2 + 0x8)) = 0xE6000000;
                (*(u32 *)(temp_t2_15 + 0x4)) = 0;
                (*(u32 *)(temp_t2_15 + 0x8)) = 0xF3000000;
                temp_a0_4 = temp_t3->size.bytes[0];
                var_a1_2 = temp_a0_4 >> 4;
                var_v1_2 = 0x800;
                if (var_a1_2 != 0) {
                    var_v1_2 = var_a1_2 + 0x7FF;
                }
                var_a0_6 = ((s32) ((temp_a0_4 * temp_t3->size.bytes[1]) + 3) >> 2) - 1;
                if (var_a0_6 >= 0x800) {
                    var_a0_6 = 0x7FF;
                }
                var_a0_5 = ((var_a0_6 & 0xFFF) << 0xC) | 0x07000000;
                if (var_a1_2 != 0) {
                    goto block_40;
                }
                var_v0_2 = var_a0_5 | var_v1_2;
                goto block_42;
            }
            var_s0_2 -= 1;
        } while (var_s0_2 != 0);
    }
    arg0->result = temp_v0;
    func_80104DE0(arg1);
}
