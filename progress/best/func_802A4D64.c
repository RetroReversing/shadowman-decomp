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

s32 func_80113AD0();                                /* extern */
s32 func_8022DDD0(s32, s32, s32, s32, s32); /* extern */
f32 func_8022EBE8(f32);                             /* extern */
f32 func_8022EC3C(f32);                             /* extern */
void *func_802A3AD0(void *, s32);                   /* extern */
void *func_802A5EC4(void *, s32 *, s32 *, s32, s32, s32); /* extern */
extern s32 D_21782C;
extern s32 D_80036B1C;
extern void *D_80045AA0;
extern s32 D_8007DB88;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x48, 0x4c, 0x58, 0x5c, 0x60, 0x64], gap at: 0x40. */
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { f32 v[3]; } Block3_f32;
typedef struct { unsigned char pad_0[80]; unsigned char field_50; unsigned char pad_51[3]; float field_54; float field_58; float field_5C; unsigned char pad_60[12]; float field_6C; float field_70; float field_74; } __repair_record_temp_v0_2;
void func_802A4D64(void *arg0) {
    f32 __repair_fzero = 0.0f;

    f32 sp18[3];
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 var_fa0;
    f32 var_fv0_4;
    s32 var_s1;
    u32 var_s3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;

    temp_fv0 = ((*(f32 *)((s8 *)arg0 + 0x54)) * *(f32 *)0x2161C4) + *(f32 *)0x2161C8;
    temp_fv0f = *(f32 *)0x2161CC;
    if (temp_fv0f > temp_fv0) {
        var_s1 = (s32) temp_fv0;
    } else {
        var_s1 = ((s32) (temp_fv0 - temp_fv0f)) | 0x80000000;
    }
    temp_fv0f_2 = (*(f32 *)((s8 *)arg0 + 0xC));
    if (temp_fv0f_2 <= 0.0f) {
        temp_s4 = D_80045AA0;
        if (temp_s4 == NULL) {
            (*(s8 *)((s8 *)arg0 + 0x73)) = 2;
            (*(f32 *)((s8 *)arg0 + 0x50)) = (0.0f);
            (*(f32 *)((s8 *)arg0 + 0x54)) = (0.0f);
        } else {
            var_s3 = 0;
            if (var_s1 != 0) {
                temp_fs1 = *(f32 *)0x2161D0;
                temp_fs0f = *(f32 *)0x2161D4;
                temp_fs2 = *(f32 *)0x2161D8;
                temp_fs0 = *(f32 *)0x2161DC;
                do {
                    sp18[0] = func_8022EBE8(temp_fs1);
                    sp18[1] = func_8022EC3C(*(f32 *)0x2161E0);
                    sp18[2] = func_8022EBE8(temp_fs1);
                    temp_v0 = func_802A3AD0(arg0, func_80113AD0() % 2);
                    if (temp_v0 != NULL) {
                        *((Block3_f32 *) (((char *) temp_v0) + 0x18)) = *((Block3_f32 *) (&sp18[0]));
                    }
                    temp_v0_2 = func_802A5EC4(arg0, &D_80036B1C, &D_21782C, 0, 1, 0);
                    if (temp_v0_2 == NULL) goto skip_join_1;
                     {
                        if ((u32) var_s1 >= 5U) {
                            f32 var_fv0f_a1;
                            temp_fv0_2 = func_8022EBE8(*(f32 *)0x2161E4);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_6C) = temp_fv0_2;
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_6C) = (temp_fv0_2 < 0.0f) ? (f32) (temp_fv0_2 - temp_fs0f) : (f32) (temp_fv0_2 + temp_fs0f);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_70) = *(f32 *)(f32 *)0x2161E8;
                            temp_fv0_3 = func_8022EBE8(*(f32 *)0x2161EC);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = temp_fv0_3;
                            if (temp_fv0_3 < 0.0f) {
                                (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = temp_fv0_3 - temp_fs0f;
                            } else {
                                (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = temp_fv0_3 + temp_fs0f;
                            }
                            var_fv0f_a1 = (((__repair_record_temp_v0_2*)temp_v0_2)->field_54) + func_8022EBE8(temp_fs2);
                            var_fa0 = temp_fs2;
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_54) = var_fv0f_a1;
                        } else {
                            f32 var_fv0f_a2;
                            temp_fv0_4 = func_8022EBE8(*(f32 *)0x2161F0);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_6C) = temp_fv0_4;
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_6C) = (temp_fv0_4 < 0.0f) ? (f32) (temp_fv0_4 - temp_fs0) : (f32) (temp_fv0_4 + temp_fs0);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_70) = *(f32 *)(f32 *)0x2161F4;
                            temp_fv0_5 = func_8022EBE8(*(f32 *)0x2161F8);
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = temp_fv0_5;
                            if (temp_fv0_5 < 0.0f) {
                              f32 var_fv0_4_1;
                                var_fv0_4_1 = temp_fv0_5 - temp_fs0;
                              (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = var_fv0_4_1;
                            } else {
                              f32 var_fv0_4_2;
                                var_fv0_4_2 = temp_fv0_5 + temp_fs0;
                              (((__repair_record_temp_v0_2*)temp_v0_2)->field_74) = var_fv0_4_2;
                            }
                            
                            var_fv0f_a2 = (((__repair_record_temp_v0_2*)temp_v0_2)->field_54) + func_8022EBE8(temp_fs1);
                            var_fa0 = temp_fs1;
                            (((__repair_record_temp_v0_2*)temp_v0_2)->field_54) = var_fv0f_a2;
                        }
                        (((__repair_record_temp_v0_2*)temp_v0_2)->field_5C) = (f32) ((((__repair_record_temp_v0_2*)temp_v0_2)->field_5C) + func_8022EBE8(var_fa0));
                        (((__repair_record_temp_v0_2*)temp_v0_2)->field_58) = (f32) ((((__repair_record_temp_v0_2*)temp_v0_2)->field_58) + (func_8022EC3C(*(f32 *)0x2161FC) + *(f32 *)0x216200));
                        (*(__repair_words3 *)((s8 *)temp_v0_2 + 0x60)) = *(__repair_words3 *) ((s8 *) temp_s4 + 0x0);
                        (((__repair_record_temp_v0_2*)temp_v0_2)->field_50) = (u8) ((((__repair_record_temp_v0_2*)temp_v0_2)->field_50) | 4);
                    }
                    do { skip_join_1: var_s3 += 1; } while (0);
                } while (var_s3 < (u32) var_s1);
            }
        }
        if ((u32) var_s1 >= 5U) {
            (*(f32 *)((s8 *)arg0 + 0xC)) = *(f32 *)(f32 *)0x216204;
        } else {
            (*(f32 *)((s8 *)arg0 + 0xC)) = *(f32 *)(f32 *)0x216208;
        }
    } else {
        (*(f32 *)((s8 *)arg0 + 0xC)) = (f32) (temp_fv0f_2 - (*(f32 *)((s8 *)&D_8007DB88 + 4)));
    }
    (*(f32 *)((s8 *)arg0 + 0x54)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x54)) + (*(f32 *)((s8 *)&D_8007DB88 + 4)));
    if ((*(s8 *)((s8 *)arg0 + 0x73)) == 2) {
        func_8022DDD0(1, 5, 0xFF, 0xFF, 0xFF);
        (*(f32 *)((s8 *)arg0 + 0x54)) = __repair_fzero;
        (*(f32 *)((s8 *)arg0 + 0x50)) = __repair_fzero;
    }
}
