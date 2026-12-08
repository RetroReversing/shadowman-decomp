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
extern float D_80036B1C;
extern float D_80036B20;
extern float D_80036B24;
extern float D_8005EA4C;
extern float D_8005EA44;
extern float D_8005EA48;
extern float D_8005EA40;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80235F38(s32, s32 **, f32, f32, f32, f32); /* extern */
s32 func_802A64B0(f32, void *, s32);        /* extern */
extern s32 D_80061A10;
extern s8 D_8007BD5C;
extern void *D_8007BD70;
extern char D_8007DB88[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x40, 0x44, 0x50, 0x54, 0x58, 0x5c], gap at: 0x48. */
typedef struct { unsigned char pad_0[68]; int field_44; unsigned char pad_48[8]; unsigned char field_50; unsigned char pad_51[3]; float field_54; float field_58; float field_5C; unsigned char pad_60[12]; float field_6C; float field_70; float field_74; } __repair_record_arg0;
void func_802A75E4(void *arg0, void *arg1) {
    f32 sp20[4];
    f32 sp30[3];
    f32 *var_v0;
    f32 temp_a3;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0f;
    f32 temp_fv0f_3;
    f32 temp_fv0f_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1f;
    f32 temp_t0;
    f32 temp_t1;

    var_v0 = D_8007DB88 + 4;
    if (((*(u8 *)((s8 *)((((__repair_record_arg0*)arg0)->field_44 * 0x50) + (*(s32 *)((s8 *)D_8007BD70 + 8))) + 0x33)) & 2) || (((__repair_record_arg0*)arg0)->field_54 = (f32) (*(f32 *)((s8 *)arg1 + 0xC)), ((__repair_record_arg0*)arg0)->field_58 = (f32) (*(f32 *)((s8 *)arg1 + 0x10)), ((__repair_record_arg0*)arg0)->field_5C = (f32) (*(f32 *)((s8 *)arg1 + 0x14)), ((__repair_record_arg0*)arg0)->field_6C = (f32) D_80036B1C, ((__repair_record_arg0*)arg0)->field_70 = (f32) D_80036B20, ((__repair_record_arg0*)arg0)->field_74 = (f32) D_80036B24, var_v0 = D_8007DB88 + 4, (((*(u8 *)((s8 *)((((__repair_record_arg0*)arg0)->field_44 * 0x50) + (*(s32 *)((s8 *)D_8007BD70 + 8))) + 0x33)) & 2) != 0))) {
        temp_a3 = ((__repair_record_arg0*)arg0)->field_54;
        temp_t0 = ((__repair_record_arg0*)arg0)->field_58;
        temp_t1 = ((__repair_record_arg0*)arg0)->field_5C;
        sp20[1] = temp_a3;
        sp20[2] = temp_t0;
        sp20[3] = temp_t1;
        temp_fv0 = *var_v0;
        temp_ft0 = ((__repair_record_arg0*)arg0)->field_6C * temp_fv0;
        temp_fv0f = ((__repair_record_arg0*)arg0)->field_70 * temp_fv0;
        temp_fv1 = ((__repair_record_arg0*)arg0)->field_74 * temp_fv0;
        sp20[2] += temp_fv0f;
        sp20[1] += temp_ft0;
        sp20[3] += temp_fv1;
        temp_fs0 = sqrtf((temp_ft0 * temp_ft0) + (temp_fv0f * temp_fv0f) + (temp_fv1 * temp_fv1));
        temp_fv0f = ((__repair_record_arg0*)arg0)->field_6C / temp_fs0;
        sp30[0] = temp_fv0f;
        sp30[1] = ((__repair_record_arg0*)arg0)->field_70 / temp_fs0;
        temp_fv0 = ((__repair_record_arg0*)arg0)->field_74 / temp_fs0;
        sp30[2] = temp_fv0;
        temp_fs0f = (*(f32 *)((s8 *)arg1 + 0x20)) * temp_fs0;
        ((__repair_record_arg0*)arg0)->field_54 += (temp_fv0f * temp_fs0f);
        do { ((__repair_record_arg0*)arg0)->field_58 += (sp30[1] * temp_fs0f); } while (0);
        ((__repair_record_arg0*)arg0)->field_5C += (temp_fv0 * temp_fs0f);
        temp_fs1 = (*(f32 *)((s8 *)((((__repair_record_arg0*)arg0)->field_44 * 0x50) + (*(s32 *)((s8 *)D_8007BD70 + 8))) + 0x28));
        D_80061A10 = (*(s32 *)((s8 *)arg1 + 4));
        temp_fs0f_2 = temp_fs0 - temp_fs0f;
        func_80235F38((*(s32 *)((s8 *)arg1 + 8)), &D_8007BD70, temp_a3, temp_a3, temp_t0, temp_t1);
        temp_ft3 = -D_8005EA4C;
        temp_fv0f_3 = (temp_fv0f * D_8005EA4C) + (temp_fv0 * D_8005EA44);
        temp_fv0_3 = -D_8005EA48;
        temp_fv1_2 = -((sp30[1] * D_8005EA40) + (temp_fv0f_3 * temp_fv0_3));
        temp_ft2 = (temp_fv0f * D_8005EA44) + (temp_fv0 * temp_ft3);
         temp_fv1f = (sp30[1] * D_8005EA48) + (temp_fv0f_3 * D_8005EA40); 
        temp_fv0_4 = (temp_fv1_2 * temp_fv0_3) + (temp_fv1f * D_8005EA40);
        temp_fa0 = (temp_fv1_2 * D_8005EA40) + (temp_fv1f * D_8005EA48);
        temp_fv0_5 = (temp_ft2 * temp_ft3) + (temp_fv0_4 * D_8005EA44);
        temp_fv0f_4 = (temp_ft2 * D_8005EA44) + (temp_fv0_4 * D_8005EA4C);
        ((__repair_record_arg0*)arg0)->field_58 += (temp_fa0 * temp_fs0f_2 * temp_fs1);
        ((__repair_record_arg0*)arg0)->field_70 = (f32) (temp_fa0 * temp_fs0 * temp_fs1);
        ((__repair_record_arg0*)arg0)->field_6C = (f32) (temp_fv0f_4 * temp_fs0 * temp_fs1);
        ((__repair_record_arg0*)arg0)->field_74 = (f32) (temp_fv0_5 * temp_fs0 * temp_fs1);
        ((__repair_record_arg0*)arg0)->field_54 += (temp_fv0f_4 * temp_fs0f_2 * temp_fs1);
        ((__repair_record_arg0*)arg0)->field_5C += (temp_fv0_5 * temp_fs0f_2 * temp_fs1);
        if (!(((__repair_record_arg0*)arg0)->field_50 & 4)) {
            func_802A64B0(temp_fa0, arg0, 3);
        }
        D_8007BD5C = 1;
    }
}
