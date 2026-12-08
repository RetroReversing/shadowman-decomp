typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad00[0x18]; s16 unk18; u8 pad1A[0x1A]; } S_D_209890;

s32 func_8010A05C();
s32 func_8010BB8C();
s32 func_80231DC8(f32, f32, f32);
s32 func_8023934C();
s32 func_8023C450(s32 *, s32 *, s32 *, s32 *);
s32 func_80242BDC();
s32 func_8025349C();
s32 func_802534B0();
s32 func_8025C2B0();
s32 func_802610F4();
s32 func_80274CD0(u8 *);
s32 func_802D0B28();
extern S_D_209890 D_209890[];
extern s32 D_8002D2B4;
extern s32 D_8002D424;
extern s32 D_800305B0;
extern s32 D_800305BC;
extern s32 D_800305F8;
extern u16 D_8003120E;
extern u8 D_80044EB0[];
extern s32 D_800458F0;
extern s32 D_8005276C;
extern s32 D_80052774;
extern s32 D_8005EA14;
extern Vec3 *D_8005EA2C;
extern s32 D_80074BB0;
extern s32 D_80074BC8;
extern s32 D_80074BF0;
extern s32 D_800753E4;
extern S_D_80075568_Layout D_80075568;
extern s32 D_8007AF94;
extern u16 D_8007AFB4;
extern s32 D_8007B000;
extern Vec3 D_8007BDB8;
extern u8 D_8007DB7E;

void func_8025CF80(void) {
int __repair_literal;

    Vec3 sp10;
    Vec3 sp20;
    f32 temp_fv1f;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0f;
    u8 *base_D_80044EB0;
    s32 *temp_a0_2;
    s32 temp_a0;
    s32 var_s0;
    s32 count;

    if (D_800305F8 == 1) {
        func_8025C2B0();
    }
    if ((D_800305B0 == 0) && (D_8005276C >= 5) && (D_800458F0 == 0)) {
        if (D_8007DB7E == 0) {
            D_800305B0 = 1;
        }
    }
    D_8007AFB4 = D_8003120E;
    if (D_8007AF94 < D_8007B000) {
        D_8007AF94 = D_8007B000;
    }
    /*__repair_chain_scope*/do { D_8007B000 = 0;
    temp_a0 = (D_800305BC + 1) % 10; } while (0);
    D_800305BC = temp_a0;
    /*__repair_chain_scope*/do { temp_a0_2 = (temp_a0 * 4) + &D_80074BC8;
    *temp_a0_2 = D_8002D424; } while (0);
    { s32 *__fence_temp_a0_2; do { __fence_temp_a0_2 = temp_a0_2; } while (0); func_8023C450(__fence_temp_a0_2, &D_800305BC, &D_8007AF94, &D_8007B000); }
    func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    func_80242BDC();
    if ((D_800753E4 == 2) || (D_800753E4 == 5) || (D_800753E4 == 4)) {
        f32 temp_fv0f_arm;
        f32 temp_fa1_arm;
        f32 temp_fa0_arm;
        temp_fa0_arm = D_8005EA2C->x;
        temp_fa1_arm = D_8005EA2C->y;
        temp_fv0f_arm = D_8005EA2C->z;
        func_80231DC8(temp_fa0_arm, temp_fa1_arm, temp_fv0f_arm);
    } else {
        count = D_80052774;
        if (count > 0) {
            temp_fv1f = (f32) count;
            sp10.x = (D_80075568.pos.x - D_8007BDB8.x) / temp_fv1f;
            sp10.y = (D_80075568.pos.y - D_8007BDB8.y) / temp_fv1f;
            sp20 = D_8007BDB8;
            sp10.z = (D_80075568.pos.z - D_8007BDB8.z) / temp_fv1f;
            var_s0 = 0;
__repair_literal = 0;

            if (count > __repair_literal) {
                do {
                    temp_fa0 = sp20.x + sp10.x;
                    temp_fv0f = sp20.z + sp10.z;
                    temp_fa1 = sp20.y + sp10.y;
                    sp20.x = temp_fa0;
                    sp20.y = temp_fa1;
                    sp20.z = temp_fv0f;
                    func_80231DC8(temp_fa0, temp_fa1, temp_fv0f);
                    var_s0 += 1;
                } while (var_s0 < D_80052774);
            }
        } else {
            func_80231DC8(D_80075568.pos.x, D_80075568.pos.y, D_80075568.pos.z);
        }
    }
    func_802534B0();
    if (D_209890[D_80074BB0].unk18 != 0) {
        func_80274CD0((u8 *)D_209890);
    }
    func_8010A05C();
    func_8025349C();
    func_8023934C(D_80074BF0);
    base_D_80044EB0 = D_80044EB0;
    if (*(s32 *)(base_D_80044EB0 + 0x108) != 0) {
        D_80075568.pos.y = D_80075568.pos.y + *(f32 *)0x20A198;
    }
    func_802610F4(D_8002D2B4);
    func_8010BB8C();
    if (*(s32 *)(base_D_80044EB0 + 0x108) != 0) {
        D_80075568.pos.y = D_80075568.pos.y - *(f32 *)0x20A19C;
    }
}
