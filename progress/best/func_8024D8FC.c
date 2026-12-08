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

M2C_UNK func_80109318(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_80109918(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8026E26C(M2C_UNK);                     /* extern */
s32 func_8026E2F4(M2C_UNK);                         /* extern */
extern s32 D_80052768;
extern M2C_UNK D_80052770;
extern f32 D_80074BC0;

typedef struct { f32 __repair_v[3]; } __repair_vec3;
typedef struct {
    char pad0[0x8];
    void *m8;
    void *mC;
    char pad10[0x4];
    s16 m14;
} Rec_func_8024D8FC_arg0;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    char pad24[0x48];
    void *m6C;
    char pad70[0xA];
    s16 m7A;
    s16 m7C;
} Rec_func_8024D8FC_temp_s1;
typedef struct {
    s32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    s32 m1C;
} Rec_func_8024D8FC_temp_s0;
typedef struct {
    char pad0[0xC];
    f32 mC;
    f32 m10;
    f32 m14;
} Rec_func_8024D8FC_temp_a0;

void func_8024D8FC(void *arg0) {
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv0f_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0f;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = (((Rec_func_8024D8FC_arg0 *) arg0)->m8);
    temp_a0 = (((Rec_func_8024D8FC_arg0 *) arg0)->mC);
    temp_s0 = (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m6C);
    temp_v1 = (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        if ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m7C) != 0) {
          f32 var_fv0_1;
          f32 var_fv0f_1;
            var_fv0f_1 = *(f32 *)0x203030;
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m10) = (f32) (-(((Rec_func_8024D8FC_temp_a0 *) temp_a0)->mC) * var_fv0f_1);
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m14) = (f32) (-(((Rec_func_8024D8FC_temp_a0 *) temp_a0)->m10) * var_fv0f_1);
            var_fv0_1 = -(((Rec_func_8024D8FC_temp_a0 *) temp_a0)->m14);
          (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m18) = (f32) (var_fv0_1 * var_fv0f_1);
        } else {
          f32 var_fv0_2_;
          f32 var_fv0f_2;
            var_fv0f_2 = *(f32 *)0x203034;
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m10) = (f32) ((((Rec_func_8024D8FC_temp_a0 *) temp_a0)->mC) * var_fv0f_2);
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m14) = (f32) ((((Rec_func_8024D8FC_temp_a0 *) temp_a0)->m10) * var_fv0f_2);
            var_fv0_2_ = (((Rec_func_8024D8FC_temp_a0 *) temp_a0)->m14);
          (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m18) = (f32) (var_fv0_2_ * var_fv0f_2);
        }
        
        if (func_8026E2F4(0x8F) == 0) {
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m0) = 1;
            (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m7A) = 0;
        } else {
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m0) = 3;
            (*(__repair_vec3 *) ((s8 *) (temp_s0) + 4)) = (*(__repair_vec3 *) ((s8 *) (temp_s0) + 0x10));
            goto block_17;
        }
        break;
    case 1:
        if ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m7A) == temp_v1) {
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m0) = 2;
            (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m1C) = 0;
            (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m7A) = 0;
            func_8026E26C(0x8F);
            goto block_17;
        }
        break;
block_17:
        if ((((Rec_func_8024D8FC_arg0 *) arg0)->m14) == 0x168) {
            if (D_80052768 >= 0x1F) {
                func_80109318(0x1CB, temp_s1 + 0x24, 0);
            }
            func_80109918(temp_s1 + 0x24, 0x7F, 0x1CA);
            func_80109918(temp_s1 + 0x24, 0x7F, -1);
        }
        break;
    case 2:
        var_a0 = 0;
        if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
            var_fv0f = *(f32 *)0x203038;
            do {
                temp_v1_2 = (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m1C);
                if (temp_v1_2 < 0x12C) {
                    (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m1C) = (s32) (temp_v1_2 + 1);
                } else {
                    (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m0) = 3;
                }
                temp_fv0f = (f32) (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m1C) * var_fv0f;
                (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m4) = (f32) ((((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m14) * temp_fv0f);
                (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->mC) = (f32) ((((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m18) * temp_fv0f);
                (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18) + ((((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m10) * temp_fv0f));
                (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C) + (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m8));
                var_a0 += 1;
                (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20) + (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->mC));
            } while (var_a0 < M2C_FIELD(&D_80052770, s32 *, 4));
        }
        break;
    case 3:
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18) + (D_80074BC0 * (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m4)));
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C) + (D_80074BC0 * (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->m8)));
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20) = (f32) ((((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20) + (D_80074BC0 * (((Rec_func_8024D8FC_temp_s0 *) temp_s0)->mC)));
        break;
    }
    temp_fv0f_2 = (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18);
    temp_fv1 = *(f32 *)0x20303C;
    if (temp_fv1 < temp_fv0f_2) {
        var_fv0_2 = temp_fv0f_2 - temp_fv1;
        goto block_33;
    }
    if (temp_fv0f_2 < 0.0f) {
        var_fv0_2 = temp_fv0f_2 + temp_fv1;
block_33:
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m18) = var_fv0_2;
    }
    temp_fv0f_3 = (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C);
    temp_fv1_2 = *(f32 *)0x203040;
    if (temp_fv1_2 < temp_fv0f_3) {
        var_fv0_3 = temp_fv0f_3 - temp_fv1_2;
        goto block_38;
    }
    if (temp_fv0f_3 < 0.0f) {
        var_fv0_3 = temp_fv0f_3 + temp_fv1_2;
block_38:
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m1C) = var_fv0_3;
    }
    temp_fv0f_4 = (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20);
    temp_fv1_3 = *(f32 *)0x203044;
    if (temp_fv1_3 < temp_fv0f_4) {
        var_fv0_4 = temp_fv0f_4 - temp_fv1_3;
        goto block_43;
    }
    if (temp_fv0f_4 < 0.0f) {
        var_fv0_4 = temp_fv0f_4 + temp_fv1_3;
block_43:
        (((Rec_func_8024D8FC_temp_s1 *) temp_s1)->m20) = var_fv0_4;
    }
}
