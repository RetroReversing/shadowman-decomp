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

f32 sqrtf(f32, f32);            /* extern */
f64 func_8011B670(f64, f64, s32, f32, f32);         /* extern */
M2C_UNK func_8022B090();                            /* extern */
M2C_UNK func_8022B588(M2C_UNK *);                   /* extern */
M2C_UNK func_8023B094(M2C_UNK *);                   /* extern */
M2C_UNK func_8023CEE0(M2C_UNK *, s32);        /* extern */
M2C_UNK func_80262ED8();                            /* extern */
extern s32 D_80030C74;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern f32 D_80044E9C;
extern s32 D_80045678;
extern s32 D_8004567C;
extern M2C_UNK D_80045680;
extern s8 D_80072D0C;
extern M2C_UNK D_80075518;
extern M2C_UNK D_80075568;
extern f32 D_8007BDA0;
extern void *D_8007BE78;
extern M2C_UNK D_8007DC30;

typedef struct {
    char pad0[0x8];
    void *m8;
    char padC[0x8];
    s16 m14;
} Rec_func_802C1034_arg0;
typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    char padC[0x10];
    f32 m1C;
    char pad20[0x4];
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x4];
    f32 m34;
    char pad38[0x46];
    u16 m7E;
} Rec_func_802C1034_temp_s0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_802C1034_temp_v1_2;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    char pad20[0x4];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802C1034_hoist_D_80075568;

void func_802C1034(void *arg0) {
    s32 *__base_D_80030E34;
    M2C_UNK *hoist_D_80075568;
    f32 sp30[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_6;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f8;
    s16 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_3_b1;
    void *temp_s0;
    void *temp_v1_2;
    f32 *__base_D_80044E9C;

    __base_D_80044E9C = &D_80044E9C;

    temp_v1 = (((Rec_func_802C1034_arg0 *) arg0)->m14);
    hoist_D_80075568 = &D_80075568;
    do { __base_D_80030E34 = &D_80030E34; } while (0);
    if ((temp_v1 == D_8004567C) && ((*__base_D_80030E34) < 3) && ((temp_s0 = (((Rec_func_802C1034_arg0 *) arg0)->m8), (temp_v1 != 0x27)) || !((((Rec_func_802C1034_temp_s0 *) temp_s0)->m7E) & 0x1000)) && (temp_v1_2 = temp_s0 + 0x34, temp_f3 = (M2C_FIELD(&D_80045680, f32 *, 0) * (((Rec_func_802C1034_temp_s0 *) temp_s0)->m34)) + (M2C_FIELD(&D_80045680, f32 *, 4) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m4)) + (M2C_FIELD(&D_80045680, f32 *, 8) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m8)), sp30[0] = temp_f3, temp_f2 = (M2C_FIELD(&D_80045680, f32 *, 0) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->mC)) + (M2C_FIELD(&D_80045680, f32 *, 4) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m10)) + (M2C_FIELD(&D_80045680, f32 *, 8) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m14)), sp30[1] = temp_f2, temp_f4 = (M2C_FIELD(&D_80045680, f32 *, 0) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m18)) + (M2C_FIELD(&D_80045680, f32 *, 4) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m1C)) + (M2C_FIELD(&D_80045680, f32 *, 8) * (((Rec_func_802C1034_temp_v1_2 *) temp_v1_2)->m20)), sp30[2] = temp_f4, temp_f0 = ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m24) + temp_f3) - (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24), temp_f0_2 = ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m28) + temp_f2) - (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m28), temp_f0_3 = ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m2C) + temp_f4) - (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C), (((temp_f0 * temp_f0) + (temp_f0_2 * temp_f0_2) + (temp_f0_3 * temp_f0_3)) <= *(f32 *)0x218288))) {
        temp_f0_3 = ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m0)) - ((((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24));
        temp_f0 = ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m8)) - ((((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C));
        temp_f0_4 = *(f32 *)0x218290;
        __repair_rows_: {
          var_f8 = fabsf((((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m1C) - (sqrtf(temp_f0_3, temp_f0) * *(f32 *)0x21828C));
        }
if (0) goto __repair_rows_;
        if (temp_f0_4 < var_f8) {
            var_f8 -= temp_f0_4;
        }
        if ((var_f8 < (*__base_D_80044E9C)) || ((temp_f0_4 - (*__base_D_80044E9C)) < var_f8)) {
            D_80045678 = 1;
            D_8007BE78 = arg0;
            func_8022B588(&D_8007DC30);
            func_8022B090();
            temp_v1_3 = 0x220;
            if (D_8004567C == temp_v1_3) {
                __repair_rows: { (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m1C) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m1C) - *(f32 *)0x218294);
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m24) + sp30[0]);
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m28) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m28) + sp30[1]); }
if (0) goto __repair_rows;
                D_80072D0C = 0;
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m2C) + sp30[2]);
                return;
            }
            temp_v1_3_b1 = (*__base_D_80030E34);
            D_80030C74 = 1;
            (*__base_D_80030E34) = 5;
            D_80030E3C = temp_v1_3_b1;
            if (D_8004567C == 0x221) {
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m24) + sp30[0]);
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m2C) + sp30[2]);
                func_8023B094(hoist_D_80075568);
                func_8023CEE0(hoist_D_80075568, &D_80075518);
                (*__base_D_80030E34) = 8;
            } else {
                if (D_8004567C != 0x206) {
                    (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m24) + sp30[0]);
                    (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C) = (f32) ((((Rec_func_802C1034_temp_s0 *) temp_s0)->m2C) + sp30[2]);
                }
                temp_f0_3 = (((Rec_func_802C1034_temp_s0 *) temp_s0)->m0) - (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m24);
                do { temp_f0 = (((Rec_func_802C1034_temp_s0 *) temp_s0)->m8) - (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m2C); } while (0);
                temp_f0_6 = (f32) (func_8011B670((f64) temp_f0_3, (f64) temp_f0, D_8004567C, temp_f0_3, temp_f0) * *(f64 *)0x218298);
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m1C) = temp_f0_6;
                (((Rec_func_802C1034_hoist_D_80075568 *) hoist_D_80075568)->m1C) = (f32) (temp_f0_6 + D_8007BDA0);
                func_8023B094(hoist_D_80075568);
                func_8023CEE0(hoist_D_80075568, &D_80075518);
            }
            func_80262ED8();
        }
    }
}
