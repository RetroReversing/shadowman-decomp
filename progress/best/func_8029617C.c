/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80052774;
extern float D_8007558C;
extern float D_80075590;
extern float D_80075594;
extern const unsigned char D_8007B362;
extern const unsigned char D_8007B363;
extern unsigned char D_8007B360;
extern unsigned char D_8007B361;
s32 func_80109918();
s32 func_80109A1C();
s32 func_80113AD0();
s32 func_8021E990(f32, f32, u8, u8, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_80239AEC();
s32 func_802947B4();
s32 func_80294F10();
s32 func_80296738();
extern s32 D_8002C1B0;
extern void *D_80036964;
extern char D_80036A28[];
extern char D_80052770[];
extern char D_80075568[];

#define sp30 (*(f32 *)(sp + 0x30))
#define sp34 (*(f32 *)(sp + 0x34))
#define sp38 (*(f32 *)(sp + 0x38))
#define sp40 (*(f32 *)(sp + 0x40))
#define sp44 (*(s32 *)(sp + 0x44))
#define sp48 (*(s32 *)(sp + 0x48))
#define sp4C (*(s32 *)(sp + 0x4C))
#define sp50 (*(s32 *)(sp + 0x50))
#define sp54 (*(s32 *)(sp + 0x54))
#define sp58 (*(s32 *)(sp + 0x58))
#define sp5C (*(s32 *)(sp + 0x5C))
#define sp60 (*(s32 *)(sp + 0x60))
void func_8029617C(void) {
    u8 sp[152];
    f32 temp_fs0;
    f32 temp_ft0f;
    f32 temp_ft1f;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1f;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    
    s32 var_s0;
    s32 var_s1;
s32 __repair_result_var_s1;
    s32 var_s4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_v0_5;

    D_8002C1B0 = func_80296738(0x17);
    if (D_80036964 != NULL) {
        temp_v1 = (*(s32 *)((s8 *)D_80036964 + 0x2018));
        switch (temp_v1) {                          /* irregular */
        case 0:
            if ((*(s32 *)((s8 *)D_80036964 + 0x200C)) == 0) {
                (*(s32 *)((s8 *)D_80036964 + 0x200C)) = func_80109918(&D_8007558C, 0x7F, 0x1AE);
            }
            func_80294F10(D_80036964, D_80036A28, 0x46, 0x40);
            temp_a0 = (*(s32 *)((s8 *)D_80036964 + 0x2010));
            if (temp_a0 < 0xA0) {
                (*(s32 *)((s8 *)D_80036964 + 0x2010)) = (s32) (temp_a0 + D_80052774);
            } else {
                func_80109A1C((*(s32 *)((s8 *)D_80036964 + 0x200C)));
                (*(s32 *)((s8 *)D_80036964 + 0x200C)) = func_80109918(&D_8007558C, 0x7F, 0x1AD);
                (*(s32 *)((s8 *)D_80036964 + 0x2018)) += 1;
            }
block_22:
            func_802947B4();
            break;
        case 1:
            func_80294F10(D_80036964, D_80036A28, 0x46, 0x40);
            var_s1 = (*(s32 *)((s8 *)D_80036964 + 0x2014));
            if (var_s1 < 0x100) {
                temp_fs0 = *(f32 *)0x2158A0;
                temp_v0 = var_s1 * 0xC;
                var_s4 = temp_v0 + 0x1400;
                var_s0 = temp_v0;
                do {
                    temp_v0_2 = func_80113AD0();
                    var_a0 = temp_v0_2;
                    temp_a1 = D_80036964 + var_s0;
                    if (temp_v0_2 < 0) {
                        var_a0 = temp_v0_2 + 0x1F;
                    }
                    temp_fv0f = (*(f32 *)((s8 *)temp_a1 + 0x800));
                    (*(f32 *)((s8 *)temp_a1 + 0x800)) = (f32) (temp_fv0f - (temp_fv0f / (f32) ((temp_v0_2 - ((var_a0 >> 5) << 5)) + 0x30)));
                    temp_v0_2 = func_80113AD0(var_a0, temp_a1);
                    var_a0_2 = temp_v0_2;
                    temp_a1_2 = D_80036964 + var_s0;
                    if (temp_v0_2 < 0) {
                        var_a0_2 = temp_v0_2 + 0x1F;
                    }
                    temp_fv0f_2 = (*(f32 *)((s8 *)temp_a1_2 + 0x804));
                    (*(f32 *)((s8 *)temp_a1_2 + 0x804)) = (f32) (temp_fv0f_2 - (temp_fv0f_2 / (f32) ((temp_v0_2 - ((var_a0_2 >> 5) << 5)) + 0x30)));
                    temp_v0_2 = func_80113AD0(var_a0_2, temp_a1_2);
                    var_a0_2 = temp_v0_2;
                    temp_a2 = D_80036964 + var_s0;
                    if (temp_v0_2 < 0) {
                        var_a0_2 = temp_v0_2 + 0x1F;
                    }
                    temp_fv0f_3 = (*(f32 *)((s8 *)temp_a2 + 0x808));
                    (*(f32 *)((s8 *)temp_a2 + 0x808)) = (f32) (temp_fv0f_3 - (temp_fv0f_3 / (f32) ((temp_v0_2 - ((var_a0_2 >> 5) << 5)) + 0x30)));
                    sp38 = (*(f32 *)((s8 *)temp_a2 + 0x808));
                    sp34 = (*(f32 *)((s8 *)temp_a2 + 0x804));
                    sp30 = (*(f32 *)((s8 *)temp_a2 + 0x800));
                    do { func_80239AEC(D_80036964 + var_s4, &sp40, temp_a2); } while (0);
                    temp_v0_5 = D_80036964 + var_s0;
                    (*(f32 *)((s8 *)temp_v0_5 + 0x1400)) += *(f32 *)0x2158A4;
                    (*(f32 *)((s8 *)temp_v0_5 + 0x1404)) = M2C_BITWISE(f64, ((*(f32 *)((s8 *)temp_v0_5 + 0x1408)) + temp_fs0));
                    temp_fv1f = sp30 * (f32) (*(s32 *)((s8 *)D_80036964 + 0x2010));
                    sp30 = temp_fv1f;
                    temp_fv0 = sp34 * (f32) (*(s32 *)((s8 *)D_80036964 + 0x2010));
                    sp34 = temp_fv0;
                    sp38 *= (f32) (*(s32 *)((s8 *)D_80036964 + 0x2010));
                    temp_ft2 = (*(f32 *)((s8 *)&sp30 + 4));
                    temp_ft1f = (*(f32 *)((s8 *)&sp30 + 8));
                    temp_ft0f = (temp_fv1f * sp40) + (temp_ft2 * sp44) + (temp_ft1f * sp48);
                    sp30 = temp_ft0f;
                    do { do { (*(f32 *)((s8 *)&sp30 + 4)) = (f32) ((temp_fv1f * sp4C) + (temp_ft2 * sp50) + (temp_ft1f * sp54));
                    (*(f32 *)((s8 *)&sp30 + 8)) = (f32) ((temp_fv1f * sp58) + (temp_ft2 * sp5C) + (temp_ft1f * sp60)); } while (0); } while (0);
                    temp_fv1f = temp_ft0f + D_8007558C;
                    sp30 = temp_fv1f;
                    sp34 = temp_fv0 + (D_80075590 + *(f32 *)0x2158AC);
                    sp38 += D_80075594;
                    if (D_8002C1B0 != 0) {
                        func_8021E990(temp_fv1f, sp34, D_8007B362, D_8007B363, sp38, temp_fs0, temp_fs0, *(f32 *)0x2158B0, (s32) D_8007B360, (s32) D_8007B361, (s32) D_8007B362, (s32) D_8007B363);
                    }
                    /*__repair_update_run*/do { do { do { var_s4 += 0xC;
                    var_s1 += 1;
                    var_s0 += 0xC; } while (0); } while (0); } while (0);
                } while (var_s1 < 0x100);
            }
            __repair_result_var_s1 = (*(s32 *)((s8 *)D_80036964 + 0x2014));
            if (__repair_result_var_s1 > 0) {
                (*(s32 *)((s8 *)D_80036964 + 0x2014)) = (s32) (__repair_result_var_s1 - 2);
            }
            {
            func_802947B4();break;}
        }
    }
}
