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

s32 func_80109318();
s32 func_80109918();
s32 func_8011BA20();
f32 func_8022EC3C(f32);                             /* extern */
s32 func_80239FCC();
s32 func_8023A0DC();
s32 func_8025D960();
s32 func_802A64B0();
s32 func_802A6650();
extern s32 D_80036B1C;
extern s32 D_800458F0;
extern u16 D_8005EA0E;
extern s32 D_80075574;
extern s32 *D_8007BD60;
extern s32 *D_8007BD64;

#define sp18 (*(s32 *)(sp + 0x18))
#define sp20 (*(s32 *)(sp + 0x20))
#define sp28 (*(f32 *)(sp + 0x28))
#define sp2C (*(s32 *)(sp + 0x2C))
#define sp30 (*(s32 *)(sp + 0x30))
typedef struct { f32 __repair_v[3]; } __repair_vec3;
typedef struct { unsigned char pad_0[2]; unsigned short field_2; unsigned int field_4; void * field_8; } __repair_record_arg2;
s32 *func_802A5EC4(void *arg0, void *arg1, void *arg2, s8 arg3, s32 arg4, s32 arg5) {
    int arg1_flag;
    s32 *__base_D_80036B1C;
    u8 sp[96];
    s32 (*temp_v0_3)(s32 *);
    s32 *temp_a0_2;
    s32 *temp_s0;
    
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    s32 *temp_a0;
    char *var_a0;
    s32 var_a0_2;
    u16 temp_a0_3;
    u32 temp_v0;
    u32 var_v1;
    void *temp_a1;
    void *temp_s0_2;

    if (D_8007BD60 != NULL) {
        temp_a0_2 = NULL;
        if (arg2 != NULL) {
            if (!(func_802A6650(arg2) & 0xFF)) {
                temp_a0 = ((__repair_record_arg2*)arg2)->field_8;
                if ((*(s32 *)((s8 *)temp_a0 + 0x4C)) != -1) {
                    func_80109318((*(s16 *)((s8 *)temp_a0 + 0x4E)), arg0, 0);
                }
                goto block_5;
            }
            temp_s0 = D_8007BD60;
            temp_a0_2 = temp_s0;
            D_8007BD60 = (*(s32 **)((s8 *)temp_s0 + 0));
            func_8011BA20(temp_a0_2, 0, 0x9C);
            if (arg4 != 1) {
                (*(u32 *)((s8 *)temp_s0 + 0x44)) = 0U;
            } else {
                temp_v0 = ((__repair_record_arg2*)arg2)->field_4;
                do { var_v1 = 0; } while (0);
                if (temp_v0 != 0) {
                    var_a0 = ((__repair_record_arg2*)arg2)->field_8;
loop_10:
                    if (*(s32 *)var_a0 != arg5) {
                        do { var_v1 += 1; } while (0);
                        var_a0 += 0x50;
                        if (var_v1 < temp_v0) {
                            goto loop_10;
                        }
                    } else {
                        (*(u32 *)((s8 *)temp_s0 + 0x44)) = var_v1;
                    }
                }
                (*(u32 *)((s8 *)temp_s0 + 0x44)) = 0U;
            }
            (*(u16 *)((s8 *)temp_s0 + 0x4C)) = (u16) D_8005EA0E;
            (*(u16 *)((s8 *)temp_s0 + 0x52)) = (u16) D_8005EA0E;
            if (arg0 != NULL) {
                (*(__repair_vec3 *) ((s8 *) (temp_s0) + 0x54)) = (*(__repair_vec3 *) ((s8 *) (arg0) + 0));
            } else {
                __base_D_80036B1C = &D_80036B1C;
                (*(f32 *)((s8 *)temp_s0 + 0x54)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 0));
                (*(f32 *)((s8 *)temp_s0 + 0x58)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 4));
                (*(f32 *)((s8 *)temp_s0 + 0x5C)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 8));
            }
            do { arg1_flag = arg1 != NULL; } while (0);
            if (arg1_flag) {
                (*(__repair_vec3 *) ((s8 *) (temp_s0) + 0x6C)) = (*(__repair_vec3 *) ((s8 *) (arg1) + 0));
                (*(s8 *)((s8 *)temp_s0 + 0x50)) = arg3;
            } else {
                (*(f32 *)((s8 *)temp_s0 + 0x6C)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 0));
                (*(f32 *)((s8 *)temp_s0 + 0x70)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 4));
                (*(f32 *)((s8 *)temp_s0 + 0x74)) = (f32) (*(f32 *)((s8 *)(*__base_D_80036B1C) + 8));
                (*(s8 *)((s8 *)temp_s0 + 0x50)) = arg3;
            }
            (*(void **)((s8 *)temp_s0 + 8)) = arg2;
            (*(s16 *)((s8 *)temp_s0 + 0x4E)) = 0;
            (*(s8 *)((s8 *)temp_s0 + 0x51)) = 0;
            (*(s32 *)((s8 *)temp_s0 + 0x18)) = 0;
            (*(s8 *)((s8 *)temp_s0 + 0x50)) = (s8) (arg3 & 0xFB);
            if ((*(u8 *)((s8 *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8) + 0x32)) & 1) {
                func_8025D960((s8 *) temp_s0 + 0x6C);
                temp_fv0 = func_8022EC3C((*(f32 *)((s8 *)((void *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8)) + 0x20)) - (*(f32 *)((s8 *)((void *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8)) + 0x1C))) + (*(f32 *)((s8 *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8) + 0x1C));
                (*(f32 *)((s8 *)temp_s0 + 0x6C)) = M2C_BITWISE(f64, ((*(f32 *)((s8 *)temp_s0 + 0x70)) * temp_fv0));
                (*(f32 *)((s8 *)temp_s0 + 0x74)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x74)) * temp_fv0);
            }
            if ((*(u8 *)((s8 *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8) + 0x32)) & 2) {
                temp_s0_2 = D_80075574 + 0x28;
                func_80239FCC(&D_80075574, &sp18, temp_s0_2);
                func_8023A0DC(0, 0, sp20, &sp28, temp_s0_2);
                (*(f32 *)((s8 *)temp_s0 + 0x6C)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x6C)) + sp28);
                (*(f32 *)((s8 *)temp_s0 + 0x70)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x70)) + sp2C);
                (*(f32 *)((s8 *)temp_s0 + 0x74)) = (f32) ((*(f32 *)((s8 *)temp_s0 + 0x74)) + sp30);
            }
            temp_v0_3 = (*(s32 (**)(s32 *))((s8 *)arg2 + 0xC));
            if (temp_v0_3 != NULL) {
                temp_v0_3(temp_s0);
            }
            temp_fv0f = *(f32 *)0x2162BC;
            temp_fv0_2 = (*(f32 *)((s8 *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8) + 0x10));
            if (temp_fv0f <= temp_fv0_2) {
                var_a0_2 = (s32) (temp_fv0_2 - temp_fv0f); var_a0_2 = var_a0_2 | 0x80000000;
            } else {
                var_a0_2 = (s32) temp_fv0_2;
            }
            (*(s32 *)((s8 *)temp_s0 + 0x3C)) = var_a0_2;
            (*(f32 *)((s8 *)temp_s0 + 0x24)) = (f32) (*(f32 *)((s8 *)(((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + ((__repair_record_arg2*)arg2)->field_8) + 8));
            temp_a0_3 = ((__repair_record_arg2*)arg2)->field_2;
            (*(u16 *)((s8 *)temp_s0 + 0x52)) = temp_a0_3;
            if ((D_800458F0 == 0) || ((s16) temp_a0_3 != 2)) {
                func_802A64B0(temp_s0, 0);
                temp_a1 = ((*(u32 *)((s8 *)temp_s0 + 0x44)) * 0x50) + (*(s32 *)((s8 *)(*(void **)((s8 *)temp_s0 + 8)) + 8));
                if ((*(s32 *)((s8 *)temp_a1 + 0x38)) != -1) {
                    (*(s32 *)((s8 *)temp_s0 + 0x1C)) = func_80109918((s8 *) temp_s0 + 0x54, 0x7F, (*(s16 *)((s8 *)temp_a1 + 0x3A)));
                }
            }
            (*(s32 **)((s8 *)temp_s0 + 0)) = D_8007BD64;
            if (D_8007BD64 != NULL) {
                (*(s32 **)((s8 *)D_8007BD64 + 4)) = temp_s0;
            }
            temp_a0_2 = temp_s0;
            (*(s32 *)((s8 *)temp_a0_2 + 4)) = 0;
            D_8007BD64 = temp_a0_2;
            /* Duplicate return node #40. Try simplifying control flow for better match */
            return temp_a0_2;
        }
        return temp_a0_2;
    }
block_5:
    return NULL;
}
