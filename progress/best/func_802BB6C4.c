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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80236A18();
s32 func_80239A3C();
s32 func_80239FCC();
s32 func_8023A0DC(s32, s32, f32, s32, s32);
extern s32 D_212078;
extern s32 D_8002D390;
extern s32 D_8002D420;
extern s16 D_80044EC6;
extern s32 D_800458F0;
extern void *D_8006A4FC;
extern u8 D_80075568[];
extern s32 D_80075574;

#define sp18 (*(s32 *)(sp + 0x18))
#define sp1C (*(f32 *)(sp + 0x1C))
#define sp28 (*(s32 *)(sp + 0x28))
#define sp30 (*(s32 *)(sp + 0x30))
#define sp38 (*(f32 *)(sp + 0x38))
#define sp3C (*(s32 *)(sp + 0x3C))
#define sp40 (*(s32 *)(sp + 0x40))
void func_802BB6C4(void *arg0) {
    s32 *__base_D_80075574;
    s32 *__base_D_212078;
    u8 *base_D_80075568 = D_80075568;
    u8 sp[112];
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0f;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v1;
    f32 temp;

    temp_fv0f = (*(f32 *)(base_D_80075568 + 0x2C)) - (*(f32 *)((s8 *)D_8006A4FC + 0x2C));
    temp = *(f32 *)(base_D_80075568 + 0x24);
    temp = temp - (*(f32 *)((s8 *)D_8006A4FC + 0x24));
    temp_s2 = (*(void **)((s8 *)arg0 + 8));
    temp_s1 = (*(void **)((s8 *)temp_s2 + 0x6C));
    __base_D_212078 = &D_212078;
    temp_fv0 = (*(f32 *)(base_D_80075568 + 0x28)) - ((*(f32 *)((s8 *)D_8006A4FC + 0x28)) + (*(f32 *)((s8 *)(((*(u8 *)((s8 *)temp_s1 + 0x40)) * 0x6C) + __base_D_212078) + 0x38)));
    temp_fs0 = (temp * temp) + (temp_fv0f * temp_fv0f) + (temp_fv0 * temp_fv0);
    if (!((*(s32 *)((s8 *)temp_s1 + 0x48)) & 0x80)) {
        func_80236A18(base_D_80075568 + 0x24, temp_s2 + 0x24, &sp18);
        (*(f32 *)((s8 *)temp_s1 + 0x84)) = sp1C;
        if (temp_fs0 != 0.0f) {
            (*(f32 *)((s8 *)temp_s1 + 0x80)) = temp_fs0;
            temp_fv1_2 = (*(f32 *)(base_D_80075568 + 0x24)) - (*(volatile f32 *)((s8 *)D_8006A4FC + 0));
            temp_fv0 = (*(f32 *)(base_D_80075568 + 0x2C)) - (*(volatile f32 *)((s8 *)D_8006A4FC + 8));
            temp_v1 = (void *) ((s32) __base_D_212078 + (((*(u8 *)((s8 *)temp_s1 + 0x40)) * 0x6C)));
            temp_fv0_2 = (*(f32 *)(base_D_80075568 + 0x28)) - ((*(f32 *)((s8 *)D_8006A4FC + 0x28)) + (*(f32 *)((s8 *)temp_v1 + 0x38)));
            temp_fv0_3 = (*(f32 *)((s8 *)temp_v1 + 0x28));
            temp_fs0 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2);
            if ((temp_fs0 < (temp_fv0_3 * temp_fv0_3)) && (temp_a0 = (*(s32 *)((s8 *)temp_s1 + 0x44)), ((temp_a0 & 2) != 0))) {
                temp_fv0_2 = (*(f32 *)((s8 *)temp_v1 + 0x10));
                if (temp_fs0 < (temp_fv0_2 * temp_fv0_2)) {
                    (*(s32 *)((s8 *)temp_s1 + 0x44)) = (s32) (temp_a0 | 0x800000);
                }
                if ((*(s32 *)((s8 *)temp_s1 + 0x44)) & 0x80) {
                    if (D_8002D420 & 2) {
                        var_fv1 = (((*(f32 *)(base_D_80075568 + 0x1C)) + ((f32)(*(f32 *)0x217FA8))) - sp1C) + ((f32)(*(f32 *)0x217FA8));
                        if (var_fv1 < 0.0f) {
                            var_fv1 += *(f32 *)0x217FAC;
                        }
                        temp_fv0_5 = *(f32 *)0x217FB0;
                        if (temp_fv0_5 < var_fv1) {
                            var_fv1 -= temp_fv0_5;
                        }
                        if (*(f32 *)0x217FB4 < var_fv1) {
                          f32 var_fv0_1;
                            var_fv0_1 = sp1C - *(f32 *)0x217FB8;
                          sp1C = var_fv0_1;
                        } else {
                          f32 var_fv0_2;
                            var_fv0_2 = sp1C + *(f32 *)0x217FBC;
                          sp1C = var_fv0_2;
                        }
                    } else {
                        var_fv1_2 = ((*(f32 *)(base_D_80075568 + 0x1C)) - sp1C) + *(f32 *)0x217FC0;
                        if (var_fv1_2 < 0.0f) {
                            var_fv1_2 += *(f32 *)0x217FC4;
                        }
                        temp_fv0_6 = *(f32 *)0x217FC8;
                        if (temp_fv0_6 < var_fv1_2) {
                            var_fv1_2 -= temp_fv0_6;
                        }
                        if (*(f32 *)0x217FCC < var_fv1_2) {
                          f32 var_fv0_3;
                            var_fv0_3 = sp1C - *(f32 *)0x217FD0;
                          sp1C = var_fv0_3;
                        } else {
                          f32 var_fv0_4;
                            var_fv0_4 = sp1C + *(f32 *)0x217FD4;
                          sp1C = var_fv0_4;
                        }
                    }
                    
                    func_80239A3C(sp1C);
                    if (D_800458F0 == 0) {
                        __base_D_80075574 = &D_80075574;
                        func_80239FCC(__base_D_80075574, &sp28, &D_8002D390);
                        func_8023A0DC(0, 0, -4.0f, &sp38, &D_8002D390);
                        temp_s0 = __base_D_80075574 - 0x3;
                        (*(f32 *)((s8 *)temp_s0 + 0xC)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0xC)) + sp38);
                        (*(f32 *)((s8 *)temp_s0 + 0x14)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x14)) + sp40);
                        if ((*(f32 *)((s8 *)temp_s0 + 0x10)) > 0.0f) {
                            (*(f32 *)((s8 *)temp_s0 + 0x10)) = 0.0f;
                        }
                        if (D_80044EC6 == 0) {
                            (*(f32 *)((s8 *)temp_s0 + 0x14)) = 0.0f;
                            (*(f32 *)((s8 *)temp_s0 + 0xC)) = 0.0f;
                        }
                        if ((*(u8 *)((s8 *)temp_s1 + 0x3C)) != 3) {
                            func_80239A3C(sp1C + *(f32 *)0x217FD8);
                            func_80239FCC(temp_s2 + 0xC, &sp28, &D_8002D390);
                            if (*(f32 *)0x217FDC < sp30) {
                                func_8023A0DC(0, 0, -5.0f, &sp38, &D_8002D390);
                                (*(f32 *)((s8 *)temp_s2 + 0xC)) = (f32) ((*(f32 *)((s8 *)temp_s2 + 0xC)) + sp38);
                                (*(f32 *)((s8 *)temp_s2 + 0x10)) = (f32) ((*(f32 *)((s8 *)temp_s2 + 0x10)) + sp3C);
                                (*(f32 *)((s8 *)temp_s2 + 0x14)) = (f32) ((*(f32 *)((s8 *)temp_s2 + 0x14)) + sp40);
                            }
                        }
                    }
                }
            }
        } else {
            (*(f32 *)((s8 *)temp_s1 + 0x80)) = *(f32 *)(f32 *)0x217FE0;
        }
    }
}
