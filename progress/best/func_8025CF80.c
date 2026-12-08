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

s32 func_8010A05C();
s32 func_8010BB8C();
s32 func_80231DC8(f32, f32, f32);               /* extern */
s32 func_8023934C();
s32 func_8023C450();
s32 func_80242BDC();
s32 func_8025349C();
s32 func_802534B0();
s32 func_8025C2B0();
s32 func_802610F4();
s32 func_80274CD0();
s32 func_802D0B28();
extern s32 D_209890;
extern s32 D_8002D2B4;
extern s32 D_8002D424;
extern s32 D_800305B0;
extern s32 D_800305BC;
extern s32 D_800305F8;
extern u16 D_8003120E;
extern u8 D_80044EB0[];
extern s32 D_800458F0;
extern s32 D_8005276C;
extern s32 D_80052770;
extern s32 D_8005EA14;
extern void *D_8005EA2C;
extern s32 D_80074BB0;
extern s32 D_80074BC8;
extern s32 D_80074BF0;
extern s32 D_800753E4;
extern s32 D_80075568;
extern s32 D_8007AF94;
extern u16 D_8007AFB4;
extern s32 D_8007B000;
extern s32 D_8007BDB8;
extern u8 D_8007DB7E;

void func_8025CF80(void) {
    u8 *base_D_80044EB0 = D_80044EB0;
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0f;
    f32 temp_fv1f;
    f32 var_a2;
    f32 var_fa0;
    f32 var_fa1;
    s32 *temp_a0_2;
    s32 temp_a0;
    s32 var_s0;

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
    D_8007B000 = 0;
    temp_a0 = (D_800305BC + 1) % 10;
    D_800305BC = temp_a0;
    temp_a0_2 = (temp_a0 * 4) + &D_80074BC8;
    *temp_a0_2 = D_8002D424;
    { s32 *__fence_temp_a0_2; do { __fence_temp_a0_2 = temp_a0_2; } while (0); func_8023C450(__fence_temp_a0_2, &D_800305BC, &D_8007AF94, &D_8007B000); }
    func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    func_80242BDC();
    if ((D_800753E4 == 2) || (D_800753E4 == 5) || (D_800753E4 == 4)) {
        var_fa0 = (*(f32 *)((s8 *)D_8005EA2C + 0));
        var_fa1 = (*(f32 *)((s8 *)D_8005EA2C + 4));
        var_a2 = (*(f32 *)((s8 *)D_8005EA2C + 8));
        func_80231DC8(var_fa0, var_fa1, var_a2);
    } else {
        if ((*(s32 *)((s8 *)D_80052770 + 4)) > 0) {
                temp_fv1f = (f32) (*(s32 *)((s8 *)D_80052770 + 4));
                sp10[1] = ((*(f32 *)((s8 *)D_80075568 + 0x28)) - (*(f32 *)((s8 *)D_8007BDB8 + 4))) / temp_fv1f;
                sp10[0] = ((*(f32 *)((s8 *)D_80075568 + 0x24)) - (*(f32 *)((s8 *)D_8007BDB8 + 0))) / temp_fv1f;
                sp10[2] = ((*(f32 *)((s8 *)D_80075568 + 0x2C)) - (*(f32 *)((s8 *)D_8007BDB8 + 8))) / temp_fv1f;
                sp20[0] = (*(f32 *)((s8 *)D_8007BDB8 + 0));
                sp20[1] = (*(f32 *)((s8 *)D_8007BDB8 + 4));
                sp20[2] = (*(f32 *)((s8 *)D_8007BDB8 + 8));
                var_s0 = 0;
                if ((*(s32 *)((s8 *)D_80052770 + 4)) > 0) {
        for (;;)
        {
                    temp_fa0 = sp20[0] + sp10[0];
                    temp_fv0f = sp20[2] + sp10[2];
                    temp_fa1 = sp20[1] + sp10[1];
                    sp20[0] = temp_fa0;
                    sp20[1] = temp_fa1;
                    sp20[2] = temp_fv0f;
                    func_80231DC8(temp_fa0, temp_fa1, temp_fv0f);
                    var_s0 += 1;
                    if (var_s0 < (*(s32 *)((s8 *)D_80052770 + 4))) {
                        continue;
                    }
        break;
        }
                }
            } else {
                var_fa0 = (*(f32 *)((s8 *)D_80075568 + 0x24));
                var_fa1 = (*(f32 *)((s8 *)D_80075568 + 0x28));
                var_a2 = (*(f32 *)((s8 *)D_80075568 + 0x2C));
                func_80231DC8(var_fa0, var_fa1, var_a2);
            }
    }
    func_802534B0();
    if ((*(s16 *)((s8 *)((D_80074BB0 * 0x34) + &D_209890) + 0x18)) != 0) {
        func_80274CD0(&D_209890);
    }
    func_8010A05C();
    func_8025349C();
    func_8023934C(D_80074BF0);
    if ((*(s32 *)(base_D_80044EB0 + 0x108)) != 0) {
        (*(f32 *)((s8 *)D_80075568 + 0x28)) = (f32) ((*(f32 *)((s8 *)D_80075568 + 0x28)) + *(f32 *)0x20A198);
    }
    func_802610F4(D_8002D2B4);
    func_8010BB8C();
    if ((*(s32 *)(base_D_80044EB0 + 0x108)) != 0) {
        (*(f32 *)((s8 *)D_80075568 + 0x28)) = (f32) ((*(f32 *)((s8 *)D_80075568 + 0x28)) - *(f32 *)0x20A19C);
    }
}
