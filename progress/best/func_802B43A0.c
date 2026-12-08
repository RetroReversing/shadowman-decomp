f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8023F58C(s32 *, f32 *, void *);
s32 func_8023F818(s32 *, f32);
s32 func_8023FA1C(f32 *, f32 *, s32 *);
s32 func_8025D960(f32 *);
s32 func_80299D50(s32, f32 *, s32 *, f32, f32, s32);
s32 func_802A6448(void *);
s32 func_802A6508(void *, s32);
s32 func_802A6808();
extern s32 D_80036B1C;
extern s32 D_80075568;
extern s32 D_8007DB88;

typedef struct {
    char pad0[0x2C];
    f32 m2C;
    f32 m30;
    char pad34[0x1C];
    u8 m50;
    s8 m51;
    char pad52[0x2];
    f32 m54;
    f32 m58;
    f32 m5C;
    char pad60[0xC];
    f32 m6C;
    f32 m70;
    f32 m74;
    char pad78[0xC];
    f32 m84;
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
} Rec;

void func_802B43A0(void *arg0) {
    f32 sp18, sp1C, sp20, sp28, sp2C, sp30, sp38, sp3C, sp40, sp48, sp4C, sp50;
    s32 sp58;
    f32 temp_fs0, temp_fs0f, temp_fs1f, temp_fv0, temp_fv0_2, temp_fv1, temp_fv1_2;
    s8 temp_s1;
    u32 var_s0;
    Rec *r = (Rec *)arg0;

    temp_s1 = r->m51;
    if (temp_s1 == 0) {
        func_802A6808();
        r->m84 = r->m84 + r->m90;
        r->m88 = r->m88 + r->m94;
        r->m8C = r->m8C + r->m98;
        if (r->m50 & 2) {
            sp38 = *(f32 *)((u8 *)&D_80075568 + 0x24) - r->m54;
            sp3C = *(f32 *)((u8 *)&D_80075568 + 0x28) - r->m58;
            sp40 = *(f32 *)((u8 *)&D_80075568 + 0x2C) - r->m5C;
            do { sp48 = r->m6C; } while (0);
            sp4C = r->m70;
            sp50 = r->m74;
            func_8025D960((f32 *)&sp48);
            func_8023FA1C(&sp48, &sp38, &sp58);
            func_8023F818(&sp58, 0.9992f);
            func_8023F58C(&sp58, &sp48, (u8 *)arg0 + 0x6C);
            temp_fv1 = *(f32 *)(*(u8 **)0x217BD4 + 0x1C);
            r->m6C = r->m6C * temp_fv1;
            r->m70 = r->m70 * temp_fv1;
            r->m74 = r->m74 * temp_fv1;
        }
        temp_fv0 = r->m30 - *((f32 *)&D_8007DB88 + 4);
    } else if (temp_s1 == 1) {
        sp28 = r->m54;
        sp2C = r->m58;
        sp30 = r->m5C;
        do { var_s0 = 0;
        sp28 -= 2.0f * r->m6C;
        temp_fs0f = *(f32 *)0x216A6C;
        sp2C -= 2.0f * r->m70;
        temp_fs1f = *(f32 *)0x216A70;
        temp_fv1_2 = *(f32 *)0x216A74;
        sp30 -= 2.0f * r->m74;
        func_80299D50(0x46, &sp28, &D_80036B1C, 8.0f, func_8022EC3C(temp_fv1_2) + temp_fv1_2, temp_s1);
        do {
            sp18 = sp28;
            sp1C = sp2C;
            sp20 = sp30;
            sp18 += func_8022EBE8(temp_fs0f);
            sp1C += func_8022EBE8(temp_fs0f);
            var_s0 += 1;
            sp20 += func_8022EBE8(temp_fs0f);
            temp_fs0 = func_8022EC3C(*(f32 *)0x216A78) + temp_fs1f;
            func_80299D50(0x46, &sp18, &D_80036B1C, temp_fs0, func_8022EC3C(*(f32 *)0x216A7C) + temp_fv1_2, 1);
        } while (var_s0 < 3U);
        r->m51 = (s8)(r->m51 + 1); } while (0);
        temp_fv0 = r->m30 - *((f32 *)&D_8007DB88 + 4);
    } else {
        temp_fv0 = r->m30 - *((f32 *)&D_8007DB88 + 4);
    }
    r->m30 = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        r->m30 = 0.0f;
    }
    if (r->m30 <= 0.0f) {
        if (r->m51 == 0) {
            r->m84 = *(f32 *)&D_80036B1C;
            r->m88 = *(f32 *)((u8 *)&D_80036B1C + 4);
            r->m8C = *(f32 *)((u8 *)&D_80036B1C + 8);
            temp_fv0_2 = *(f32 *)0x216A80;
            r->m51 = (s8)(r->m51 + 1);
            r->m2C = temp_fv0_2;
            r->m30 = temp_fv0_2;
            func_802A6508(arg0, 0x2D);
            return;
        }
        func_802A6448(arg0);
    }
}
