/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

f32 sqrtf(f32, f32);                   /* extern */
s32 func_8023DF7C(s32 *, s32 *, s32, s32, s32, s32); /* extern */
s32 func_8024D390();                            /* extern */
s32 func_802C0C1C(s32);                     /* extern */
extern s32 D_80044EB0;
extern u8 D_8005EA80[];
extern s32 D_80061A10;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_8007BE08;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { float field_0; float field_4; float field_8; unsigned char pad_C[16]; float field_1C; unsigned char pad_20[76]; void * field_6C; } __repair_record_temp_s1;
void func_8024D0B0(void *arg0) {
    s32 *__base_D_80044EB0;
    f32 sp38[3];
    f32 sp48;
    f32 sp50;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 var_fv0f;
    f32 var_fv0f_2;
    s32 temp_a0;
    s32 temp_v1;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    u8 *__base_D_8005EA80;

    __base_D_8005EA80 = D_8005EA80;

    temp_s1 = (*(void **)((s8 *)arg0 + 8));
    temp_s2 = (((__repair_record_temp_s1*)temp_s1)->field_6C);
    temp_v1 = (*(s32 *)((s8 *)temp_s2 + 0));
    if (((temp_v1 == 0) || (temp_v1 == 7)) && (temp_fv1 = (((__repair_record_temp_s1*)temp_s1)->field_4) - (*(f32 *)((s8 *)&D_80075568 + 0x28)), temp_fv0 = (((__repair_record_temp_s1*)temp_s1)->field_8) - (*(f32 *)((s8 *)&D_80075568 + 0x2C)), (((((((__repair_record_temp_s1*)temp_s1)->field_0) - (*(f32 *)((s8 *)&D_80075568 + 0x24))) * ((((__repair_record_temp_s1*)temp_s1)->field_0) - (*(f32 *)((s8 *)&D_80075568 + 0x24)))) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0)) < *(f32 *)0x202FD4)) && ((*(s32 *)((s8 *)(__base_D_80044EB0 = &D_80044EB0) + 0x160)) != 0) && ((*(s16 *)((s8 *)__base_D_80044EB0 + 0x176)) != 0) && (temp_v0 = ((*(s16 *)((s8 *)__base_D_80044EB0 + 0x178)) * 0xC) + __base_D_8005EA80, temp_a0 = (*(s32 *)((s8 *)temp_v0 + 4)), D_80061A10 = (*(s32 *)((s8 *)temp_v0 + 0)), (temp_a0 == temp_s1))) {
        temp_fa0 = (((__repair_record_temp_s1*)temp_s1)->field_0) - (*(f32 *)((s8 *)&D_80075568 + 0x24));
        sp48 = temp_fa0;
        temp_fa1 = (((__repair_record_temp_s1*)temp_s1)->field_8) - (*(f32 *)((s8 *)&D_80075568 + 0x2C));
        sp50 = temp_fa1;
        (void)&temp_fs0;
        temp_fs0 = *(f32 *)0x202FDC;
        var_fv0f = fabsf((*(f32 *)((s8 *)&D_80075568 + 0x1C)) - (sqrtf(temp_fa0, temp_fa1) * *(f32 *)0x202FD8));
        if (temp_fs0 < var_fv0f) {
            var_fv0f -= temp_fs0;
        }
        if ((var_fv0f < *(f32 *)0x202FE0) || (*(f32 *)0x202FE4 < var_fv0f)) {
            func_802C0C1C(1);
            var_fv0f_2 = fabsf((*(f32 *)((s8 *)&D_80075568 + 0x1C)) - (((__repair_record_temp_s1*)temp_s1)->field_1C));
            if (temp_fs0 <= var_fv0f_2) {
                do {
                    var_fv0f_2 -= temp_fs0;
                } while (temp_fs0 <= var_fv0f_2);
            }
            if (var_fv0f_2 < 0.0f) {
                do {
                    var_fv0f_2 += *(f32 *)0x202FE8;
                } while (var_fv0f_2 < 0.0f);
            }
            if ((var_fv0f_2 < *(f32 *)0x202FEC) && (*(f32 *)0x202FF0 < var_fv0f_2)) {
                (*(s32 *)((s8 *)temp_s2 + 0)) = 2;
                (*(__repair_words3 *)((s8 *)temp_s2 + 0xC)) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x24);
                func_8023DF7C(&D_80075568, &D_80075518, 0x50, 0xA, 0, 2);
                (*(f32 *)((s8 *)&D_80075568 + 0x1C)) = (f32) ((((__repair_record_temp_s1*)temp_s1)->field_1C) - *(f32 *)0x202FF4);
                func_8024D390();
                return;
            }
            if ((var_fv0f_2 < *(f32 *)0x202FFC) || (*(f32 *)0x203000 < var_fv0f_2)) {
                (*(s32 *)((s8 *)temp_s2 + 0)) = 2;
                (*(__repair_words3 *)((s8 *)temp_s2 + 0xC)) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x24);
                func_8023DF7C(&D_80075568, &D_80075518, 0x50, 0xA, 0, 2);
                (*(f32 *)((s8 *)&D_80075568 + 0x1C)) = (f32) (((__repair_record_temp_s1*)temp_s1)->field_1C);
                temp_fv0_2 = *(f32 *)0x203004;
                (*(s32 *)((s8 *)temp_s2 + 8)) = -1;
                temp_v0_2 = temp_s1 + 0x34;
                temp_fv0f_2 = (*(f32 *)((s8 *)temp_v0_2 + 8)) * temp_fv0_2;
                sp38[0] = temp_fv0f_2;
                temp_fv1_2 = (*(f32 *)((s8 *)temp_v0_2 + 0x14)) * temp_fv0_2;
                sp38[1] = temp_fv1_2;
                temp_fv1f = (*(f32 *)((s8 *)temp_v0_2 + 0x20)) * temp_fv0_2;
                sp38[2] = temp_fv1f;
                temp_fv0f_3 = temp_fv0f_2 + (((__repair_record_temp_s1*)temp_s1)->field_0);
                sp38[0] = temp_fv0f_3;
                temp_fv1_3 = temp_fv1_2 + (((__repair_record_temp_s1*)temp_s1)->field_4);
                sp38[1] = temp_fv1_3;
                temp_fv1f = temp_fv1f + (((__repair_record_temp_s1*)temp_s1)->field_8);
                (*(f32 *)((s8 *)&D_8007BE08 + 0)) = (f32) (temp_fv0f_3 - (*(f32 *)((s8 *)&D_80075568 + 0x24)));
                temp_fv0_3 = temp_fv1f - (*(f32 *)((s8 *)&D_80075568 + 0x2C));
                (*(f32 *)((s8 *)&D_8007BE08 + 4)) = (f32) (temp_fv1_3 - (*(f32 *)((s8 *)&D_80075568 + 0x28)));
                sp38[2] = temp_fv1f;
                (*(f32 *)((s8 *)&D_80075568 + 0x24)) = sp38[0];
                (*(f32 *)((s8 *)&D_80075568 + 0x28)) = sp38[1];
                (*(f32 *)((s8 *)&D_80075568 + 0x2C)) = sp38[2];
                (*(f32 *)((s8 *)&D_8007BE08 + 8)) = temp_fv0_3;
            }
        }
    }
}
