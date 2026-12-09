#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x34 - 0x30];
    f32 unk34[9];
    u8 pad58[0x6C - 0x58];
    s32 *unk6C;
    u8 pad70[0x7A - 0x70];
    s16 unk7A;
} Actor;
typedef struct {
    u8 pad00[8];
    Actor *unk8;
    u8 *unkC;
} Arg;

s32 func_80108AAC();
s32 func_80108B30();
s32 func_80109318();
s32 func_8023B094();
s32 func_8023CEE0();
s32 func_8023DF7C();
s32 func_80246F50();
s32 *func_8025BA08();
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
extern Actor D_80075518;
extern Actor D_80075568;
extern s32 D_80075AA4;
extern u8 D_8007DB9B;

#define K_202EC4 (*(f32 *)0x202EC4)
#define K_202EC8 (*(f32 *)0x202EC8)
#define K_202ECC (*(f32 *)0x202ECC)
#define K_202ED0 (*(f32 *)0x202ED0)
#define K_202ED4 (*(f32 *)0x202ED4)

void func_8024C060(Arg *arg0)
{
    Actor *s1;
    Actor *s2;
    s32 *state;
    f32 *v1;
    f32 *m;
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 temp_f2;
    f32 temp_f9;
    f32 temp_f3_2;
    f32 temp_f4_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f9_2;
    f32 temp_f3_3;
    f32 temp_f0;
    f32 temp_f20;
    u16 temp_a0;


    s1 = arg0->unk8;
    state = s1->unk6C;
    if (*state == 0) {
        *state = 1;
        if (func_8026E2F4(s1->unk7A + 0x22) != 0) {
            sp18[0] = 0.0f;
            sp18[1] = K_202EC4;
            sp18[2] = K_202EC8;
            v1 = sp18;
            temp_f3 = v1[1];
            temp_f4 = v1[2];
            m = s1->unk34;
            temp_f2 = (temp_f3 * m[1]) + (temp_f4 * m[2]);
            sp28[0] = temp_f2;
            temp_f9 = (temp_f3 * m[4]) + (temp_f4 * m[5]);
            sp28[1] = temp_f9;
            temp_f3_2 = (temp_f3 * m[7]) + (temp_f4 * m[8]);
            sp28[2] = temp_f3_2;
            sp28[0] = temp_f2 + ((f32 *)s1)[0];
            sp28[1] = temp_f9 + ((f32 *)s1)[1];
            sp28[2] = temp_f3_2 + ((f32 *)s1)[2];
            *(s32 **)((s8 *)func_8025BA08(sp28, &s1->unk18, 5, 0, 0, D_203AEC) + 0xC) = (s32 *)(D_203AEC - 0xDC);
        }
    }

    s2 = &D_80075568;
    temp_f9_2 = s1->unk24 - s2->unk24;
    temp_f3_3 = s1->unk28 - s2->unk28;
    temp_f0 = s1->unk2C - s2->unk2C;
    temp_f20 = (temp_f9_2 * temp_f9_2 + temp_f3_3 * temp_f3_3) + temp_f0 * temp_f0;
    if (func_80108B30() != 0) {
        return;
    }
    if ((D_8002D424 & 0x400) && (D_8007DB9B == 0)) {
        if (func_80268AF8(0) == 0x2710) {
            return;
        }
        temp_a0 = (u16)s1->unk7A;
        if ((u32)(temp_a0 - 1) >= 5U) {
            return;
        }
        if (temp_f20 < K_202ECC) {
            if (func_8026E2F4((s16)temp_a0 + 0x22) != 0) {
                func_80108AAC(0x55, 0x3F, 0x7FFF);
            } else if (func_80268AF8(8) >= 0x64) {
                sp38[0] = 0.0f;
                sp38[1] = 0.0f;
                sp38[2] = K_202ED0;
                func_8026E26C(s1->unk7A + 0x22);
                func_80268E6C(8, -0x64);
                func_80268E6C(0, 0x3E8);
                func_80268E6C(1, 0x2710);
                func_802A2C1C(&s1->unk24);
                func_802C0C1C(1);
                func_80108AAC(0x54, 0x3F, 0x7FFF);
                func_80109318(0x17A, &s2->unk24, 0);
                D_80030C74 = 1;
                D_80030E3C = D_80030E34;
                D_80030E34 = 5;
                m = s1->unk34;
                temp_f4_2 = (sp38[0] * m[0]) + (sp38[1] * m[1]) + (sp38[2] * m[2]);
                sp18[0] = temp_f4_2;
                v1 = sp18;
                v1[1] = (sp38[0] * m[3]) + (sp38[1] * m[4]) + (sp38[2] * m[5]);
                v1[2] = (sp38[0] * m[6]) + (sp38[1] * m[7]) + (sp38[2] * m[8]);
                s2->unk24 = s1->unk24 + temp_f4_2;
                s2->unk2C = s1->unk2C + sp18[2];
                s2->unk1C = s1->unk1C;
                func_8023B094(&D_80075568);
                func_8023CEE0(&D_80075568, &D_80075518);
                func_80262ED8();
                func_8023DF7C(&D_80075568, &D_80075518, 0x7E, 0xA, 0x28, 2);
                func_80246F50(5, 0);
            } else {
                func_80108AAC(0x53, 0x3F, 0x7FFF);
            }
        }
    }
    if (temp_f20 < K_202ED4) {
        D_80075AA4 += 1;
        if (func_8026E2F4(0x28) == 0) {
            func_80108AAC(0x52, 0x3F, 0x7FFF);
            func_8026E26C(0x28);
        }
    }
}
