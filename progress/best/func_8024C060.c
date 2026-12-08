#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80108AAC();
s32 func_80108B30();
s32 func_80109318();
s32 func_8023B094();
s32 func_8023CEE0();
s32 func_8023DF7C();
s32 func_80246F50();
void *func_8025BA08();
s32 func_80262ED8();
s32 func_80268AF8();
s32 func_80268E6C();
s32 func_8026E26C();
s32 func_8026E2F4();
s32 func_802A2C1C();
s32 func_802C0C1C();
extern u8 D_203AEC[];
extern s32 D_8002D424;
extern s32 D_80030C74;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_80075AA4;
extern u8 D_8007DB9B;

void func_8024C060(void *arg0) {
    f32 sp18[3];
    
    
    s32 var_a0;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f9;
    f32 temp_f9_2;
    s32 *temp_v1;
    u16 temp_a0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    f32 temp;
    s8 *temp2;

    temp_s1 = (*(s32 **)((s8 *)arg0 + 8));
    temp_v1 = (*(s32 **)((s8 *)temp_s1 + 0x6C));
    if (*temp_v1 == 0) {
        *temp_v1 = 1;
        if (func_8026E2F4((*(s16 *)((s8 *)temp_s1 + 0x7A)) + 0x22) != 0) {
      f32 sp28[3];
            sp18[0] = 0.0f;
            sp18[1] = *(f32 *)0x202EC4;
            sp18[2] = *(f32 *)0x202EC8;
            temp2 = (s8 *)sp18;
            temp_f3 = (*(f32 *)(temp2 + 4));
            temp_f4 = (*(f32 *)(temp2 + 8));
            temp_v0 = temp_s1 + 0x34;
            temp_f2 = (temp_f3 * (*(f32 *)((s8 *)temp_v0 + 4))) + (temp_f4 * (*(f32 *)((s8 *)temp_v0 + 8)));
            sp28[0] = temp_f2;
            temp_f9 = (temp_f3 * (*(f32 *)((s8 *)temp_v0 + 0x10))) + (temp_f4 * (*(f32 *)((s8 *)temp_v0 + 0x14)));
            sp28[1] = temp_f9;
            temp_f3_2 = (temp_f3 * (*(f32 *)((s8 *)temp_v0 + 0x1C))) + (temp_f4 * (*(f32 *)((s8 *)temp_v0 + 0x20)));
            sp28[2] = temp_f3_2;
            sp28[0] = temp_f2 + (*(f32 *)((s8 *)temp_s1 + 0));
            sp28[1] = temp_f9 + (*(f32 *)((s8 *)temp_s1 + 4));
            sp28[2] = temp_f3_2 + (*(f32 *)((s8 *)temp_s1 + 8));
            (*(s32 **)((s8 *)(func_8025BA08(sp28, temp_s1 + 0x18, 5, 0, 0, D_203AEC)) + 0xC)) = (void *) (D_203AEC - 0xDC);
        }
    }
    temp_f9_2 = (*(f32 *)((s8 *)temp_s1 + 0x24)) - (*(f32 *)((s8 *)D_80075568 + 0x24));
    temp_f3_3 = (*(f32 *)((s8 *)temp_s1 + 0x28)) - (*(f32 *)((s8 *)D_80075568 + 0x28));
    temp_f0 = (*(f32 *)((s8 *)temp_s1 + 0x2C)) - (*(f32 *)((s8 *)D_80075568 + 0x2C));
    temp = temp_f3_3 * temp_f3_3;
    temp_f20 = (temp + (temp_f0 * temp_f0)) + ((temp_f9_2 * temp_f9_2));
    if (func_80108B30() == 0) {
        if ((D_8002D424 & 0x400) && (D_8007DB9B == 0)) {
            if (func_80268AF8(0) != 0x2710) {
                temp_a0 = (u16) (*(s16 *)((s8 *)temp_s1 + 0x7A));
                if ((u32) (temp_a0 - 1) < 5U) {
                    if (temp_f20 < *(f32 *)0x202ECC) {
                        var_a0 = 0x55;
                        if ((func_8026E2F4((s16) temp_a0 + 0x22) == 0) && (var_a0 = 0x53, ((func_80268AF8(8) < 0x64) == 0))) {
      f32 sp38[5];
                            sp38[2] = 0.0f;
                            sp38[3] = 0.0f;
                            sp38[4] = *(f32 *)0x202ED0;
                            do { func_8026E26C((*(s16 *)((s8 *)temp_s1 + 0x7A)) + 0x22); } while (0);
                            func_80268E6C(8, -0x64);
                            func_80268E6C(0, 0x3E8);
                            func_80268E6C(1, 0x2710);
                            func_802A2C1C(temp_s1 + 0x24);
                            func_802C0C1C(1);
                            func_80108AAC(0x54, 0x3F, 0x7FFF);
                            func_80109318(0x17A, D_80075568 + 0x24, 0);
                            D_80030C74 = 1;
                            D_80030E3C = D_80030E34;
                            D_80030E34 = 5;
                            temp_v0_2 = temp_s1 + 0x34;
                            temp_f4_2 = (sp38[2] * (*(f32 *)((s8 *)temp_s1 + 0x34))) + (sp38[3] * (*(f32 *)((s8 *)temp_v0_2 + 4))) + (sp38[4] * (*(f32 *)((s8 *)temp_v0_2 + 8)));
                            sp18[0] = temp_f4_2;
                            (*(f32 *)((s8 *)sp18 + 4)) = (f32) ((sp38[2] * (*(f32 *)((s8 *)temp_v0_2 + 0xC))) + (sp38[3] * (*(f32 *)((s8 *)temp_v0_2 + 0x10))) + (sp38[4] * (*(f32 *)((s8 *)temp_v0_2 + 0x14))));
                            (*(f32 *)((s8 *)sp18 + 8)) = (f32) ((sp38[2] * (*(f32 *)((s8 *)temp_v0_2 + 0x18))) + (sp38[3] * (*(f32 *)((s8 *)temp_v0_2 + 0x1C))) + (sp38[4] * (*(f32 *)((s8 *)temp_v0_2 + 0x20))));
                            (*(f32 *)((s8 *)D_80075568 + 0x24)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0x24)) + temp_f4_2);
                            (*(f32 *)((s8 *)D_80075568 + 0x2C)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0x2C)) + sp18[2]);
                            (*(f32 *)((s8 *)D_80075568 + 0x1C)) = (f32) (*(f32 *)((s8 *)temp_s1 + 0x1C));
                            func_8023B094(&D_80075568);
                            func_8023CEE0(&D_80075568, &D_80075518);
                            func_80262ED8();
                            func_8023DF7C(&D_80075568, &D_80075518, 0x7E, 0xA, 0x28, 2);
                            func_80246F50(5, 0);
                        } else {
                            do { func_80108AAC(var_a0, 0x3F, 0x7FFF); } while (0);
                        }
                    }
                    goto block_14;
                }
            }
        } else {
block_14:
            if (temp_f20 < *(f32 *)0x202ED4) {
                D_80075AA4 += 1;
                if (func_8026E2F4(0x28) == 0) {
                    func_80108AAC(0x52, 0x3F, 0x7FFF);
                    func_8026E26C(0x28);
                }
            }
        }
    }
}
