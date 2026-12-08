/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_80236A18(void *, void *, f32 *);       /* extern */
void func_802399E4(f32);                  /* extern */
s32 func_80239FCC(void *, f32 *, void *);       /* extern */
extern f32 D_8002D2E0[];
extern f32 D_8002D2F0[];
extern f32 D_8002D300[];
extern s32 D_8002D310;
extern f32 D_8002D314;
extern s32 D_8002D318;
extern s32 D_8002D360;
extern s32 D_80052770;
extern s32 D_80058F08;
extern s32 D_800590B0;
extern s32 D_8005EA20;
extern f32 D_80075568[];
extern f64 fabs(f64);

int abs(int);
void func_802341E4(void *arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f32 *temp_a0_2;
    f32 *temp_v1;
    f32 temp_fs0;
    f32 temp_ft0f;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_10;
    f32 temp_fv0f_11;
    f32 temp_fv0f_4;
    f32 temp_fv0f_5;
    f32 temp_fv0f_6;
    f32 temp_fv0f_7;
    f32 temp_fv0f_8;
    f32 temp_fv0f_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 temp_fv1f_3;
    f32 temp_fv1f_4;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_a0;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 var_v0;
    s32 var_v0_2;

    if (D_8002D318 != 0) {
        temp_fv0 = D_8002D314 + (f32) ((*(s32 *)((s8 *)&D_80052770 + 4)) + 1);
        temp_fs0 = *(f32 *)0x202300;
        D_8002D314 = temp_fv0;
        if (*(f32 *)0x2022FC <= temp_fv0) {
            D_8002D318 = 0;
            D_8002D314 = 0.0f;
            return;
        }
        func_802399E4(D_80074BC0);
        temp_ft0f = ((*(f32 *)((s8 *)&D_8005EA20 + 0)) * (*(f32 *)((s8 *)&D_8002D360 + 0))) + ((*(f32 *)((s8 *)&D_8005EA20 + 4)) * (*(f32 *)((s8 *)&D_8002D360 + 4))) + ((*(f32 *)((s8 *)&D_8005EA20 + 8)) * (*(f32 *)((s8 *)&D_8002D360 + 8)));
        temp_fv0f = ((*(f32 *)((s8 *)&D_8005EA20 + 0)) * (*(f32 *)((s8 *)&D_8002D360 + 0xC))) + ((*(f32 *)((s8 *)&D_8005EA20 + 4)) * (*(f32 *)((s8 *)&D_8002D360 + 0x10))) + ((*(f32 *)((s8 *)&D_8005EA20 + 8)) * (*(f32 *)((s8 *)&D_8002D360 + 0x14)));
        temp_fv1 = ((*(f32 *)((s8 *)&D_8005EA20 + 0)) * (*(f32 *)((s8 *)&D_8002D360 + 0x18))) + ((*(f32 *)((s8 *)&D_8005EA20 + 4)) * (*(f32 *)((s8 *)&D_8002D360 + 0x1C))) + ((*(f32 *)((s8 *)&D_8005EA20 + 8)) * (*(f32 *)((s8 *)&D_8002D360 + 0x20)));
        sp20[1] = temp_fv0f;
        (*(f32 *)((s8 *)&D_8005EA20 + 0)) = temp_ft0f;
        sp20[2] = temp_fv1;
        (*(f32 *)((s8 *)&D_8005EA20 + 4)) = temp_fv0f;
        (*(f32 *)((s8 *)&D_8005EA20 + 8)) = temp_fv1;
        (*(f32 *)((s8 *)arg0 + 0)) = (f32) ((*(f32 *)((s8 *)D_80075568 + 0x24)) + temp_ft0f);
        (((S_func_8029706C_arg1*)arg0)->unk_04) = (f32) ((*(f32 *)((s8 *)D_80075568 + 0x28)) + temp_fv0f);
        sp20[0] = temp_ft0f;
        (*(f32 *)((s8 *)arg0 + 8)) = (f32) ((*(f32 *)((s8 *)D_80075568 + 0x2C)) + sp20[2]);
        func_80236A18(arg0, D_80075568 + 9, sp20);
        temp_fv1f = *(f32 *)0x202304;
        temp_fv0f = temp_fv1f - sp20[0];
        sp20[0] = temp_fv0f;
        sp20[1] = temp_fv1f - sp20[1];
        (*(f32 *)((s8 *)arg0 + 0x24)) = temp_fv0f;
        do { temp_fv1_2 = (*(f32 *)((s8 *)arg0 + 0x18)); } while (0);
        (*(f32 *)((s8 *)arg0 + 0x28)) = sp20[1];
        temp_ft3 = (s32) (temp_fv0f - temp_fv1_2);
        temp_fv0f = (f32) fabs((f64) temp_ft3);
        if (temp_ft3 >= 0) {
            if (*(f32 *)0x202308 < temp_fv0f) {
                temp_fv0f_4 = temp_fv1_2 - (temp_fv1f - temp_fv0f) / temp_fs0;
                (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0f_4;
                if (temp_fv0f_4 < 0.0f)
                    (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0f_4 + temp_fv1f;
            } else {
                (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv1_2 + temp_fv0f / temp_fs0;
            }
        } else {
            if (*(f32 *)0x20230C < temp_fv0f) {
                temp_fv0f_5 = temp_fv1_2 + (temp_fv1f - temp_fv0f) / temp_fs0;
                (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0f_5;
                if (*(f32 *)0x202310 < temp_fv0f_5)
                    (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0f_5 - temp_fv1f;
            } else {
                (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv1_2 - temp_fv0f / temp_fs0;
            }
        }
        temp_fv0f_5 = (*(f32 *)((s8 *)arg0 + 0x1C));
        temp_ft3_2 = (s32) ((*(f32 *)((s8 *)arg0 + 0x28)) - temp_fv0f_5);
        temp_fv0f_6 = (f32) fabs((f64) temp_ft3_2);
        if (temp_ft3_2 >= 0) {
            if (*(f32 *)0x202314 < temp_fv0f_6) {
                temp_fv1f_2 = *(f32 *)0x202318;
                temp_fv0f_7 = temp_fv0f_5 - ((temp_fv1f_2 - temp_fv0f_6) / temp_fs0);
                (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_7;
                if (temp_fv0f_7 < 0.0f)
                    (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_7 + temp_fv1f_2;
            } else {
                (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_5 + temp_fv0f_6 / temp_fs0;
            }
        } else {
            if (*(f32 *)0x20231C < temp_fv0f_6) {
                temp_fv1f_3 = *(f32 *)0x202320;
                temp_fv0f_8 = temp_fv0f_5 + ((temp_fv1f_3 - temp_fv0f_6) / temp_fs0);
                (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_8;
                if (*(f32 *)0x202324 < temp_fv0f_8)
                    (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_8 - temp_fv1f_3;
            } else {
                (*(f32 *)((s8 *)arg0 + 0x1C)) = temp_fv0f_5 - temp_fv0f_6 / temp_fs0;
            }
        }
    } else {
        if (D_800590B0 & 8) {
            f32 var_fv0_2_a1;
            var_fv0_2_a1 = (*(f32 *)((s8 *)arg0 + 0x14)) + (D_8002D300[D_8002D310] * D_80074BC0);
            (*(f32 *)((s8 *)arg0 + 0x14)) = var_fv0_2_a1;
        } else if (D_800590B0 & 4) {
            f32 var_fv0_2_a2;
            var_fv0_2_a2 = (*(f32 *)((s8 *)arg0 + 0x14)) - (D_8002D300[D_8002D310] * D_80074BC0);
            (*(f32 *)((s8 *)arg0 + 0x14)) = var_fv0_2_a2;
        }
        if (D_800590B0 & 2) {
            f32 var_fv0_3_a1;
            var_fv0_3_a1 = (*(f32 *)((s8 *)arg0 + 0xC)) - (D_8002D300[D_8002D310] * D_80074BC0);
            (*(f32 *)((s8 *)arg0 + 0xC)) = var_fv0_3_a1; goto block_39;
        }
        if (D_800590B0 & 1) {
            f32 var_fv0_3_a2;
            var_fv0_3_a2 = (*(f32 *)((s8 *)arg0 + 0xC)) + (D_8002D300[D_8002D310] * D_80074BC0);
(*(f32 *)((s8 *)arg0 + 0xC)) = var_fv0_3_a2;
block_39: ;
        }
        do
        {
          var_v0 = abs((*(s8 *)((s8 *)&D_80058F08 + 0x190)));
        }
        while (0);
        if (var_v0 >= 0x1F) {
            (*(f32 *)((s8 *)arg0 + 0x28)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x28)) - ((f32) (*(s8 *)((s8 *)&D_80058F08 + 0x190)) * *(f32 *)0x202328));
        }
        var_v0_2 = abs((*(s8 *)((s8 *)&D_80058F08 + 0x191)));
        if (var_v0_2 >= 0x1F) {
            (*(f32 *)((s8 *)arg0 + 0x24)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x24)) - ((f32) (*(s8 *)((s8 *)&D_80058F08 + 0x191)) * *(f32 *)0x20232C));
        }
        func_80239FCC(arg0 + 0xC, sp10, arg0 + 0x6C);
        (*(f32 *)((s8 *)arg0 + 0)) = (f32) ((*(f32 *)((s8 *)arg0 + 0)) + sp10[0]);
        (((S_func_8029706C_arg1*)arg0)->unk_04) = (f32) ((((S_func_8029706C_arg1*)arg0)->unk_04) + sp10[1]);
        temp_a0 = D_8002D310;
        temp_fv0f_9 = (*(f32 *)((s8 *)arg0 + 0xC));
        temp_v1 = D_8002D2F0 + temp_a0;
        (*(f32 *)((s8 *)arg0 + 8)) = (f32) ((*(f32 *)((s8 *)arg0 + 8)) + sp10[2]);
        (*(f32 *)((s8 *)arg0 + 0xC)) = (f32) (temp_fv0f_9 - (temp_fv0f_9 / *temp_v1));
        temp_fv0f_10 = (*(f32 *)((s8 *)arg0 + 0x10));
        (*(f32 *)((s8 *)arg0 + 0x10)) = (f32) (temp_fv0f_10 - (temp_fv0f_10 / *temp_v1));
        temp_fv0f_11 = (*(f32 *)((s8 *)arg0 + 0x14));
        temp_fv1_4 = (*(f32 *)((s8 *)arg0 + 0x18));
        temp_a0_2 = D_8002D2E0 + temp_a0;
        (*(f32 *)((s8 *)arg0 + 0x14)) = (f32) (temp_fv0f_11 - (temp_fv0f_11 / *temp_v1));
        temp_fv1f_4 = (*(f32 *)((s8 *)arg0 + 0x1C));
        (*(f32 *)((s8 *)arg0 + 0x18)) = (f32) (temp_fv1_4 + (((*(f32 *)((s8 *)arg0 + 0x24)) - temp_fv1_4) / *temp_a0_2));
        temp_fv1_5 = (*(f32 *)((s8 *)arg0 + 0x20));
        (*(f32 *)((s8 *)arg0 + 0x1C)) = (f32) (temp_fv1f_4 + (((*(f32 *)((s8 *)arg0 + 0x28)) - temp_fv1f_4) / *temp_a0_2));
        (*(f32 *)((s8 *)arg0 + 0x20)) = (f32) (temp_fv1_5 + (((*(f32 *)((s8 *)arg0 + 0x2C)) - temp_fv1_5) / *temp_a0_2));
    }
}

