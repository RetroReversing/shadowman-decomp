typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u32 m2c_bits;
extern f32 m2c_fbits;
M2C_UNK quatRotateVec3(M2C_UNK *, f32 *, void *);
M2C_UNK quatClampW(M2C_UNK *, f32);
M2C_UNK quatFromVectors(f32 *, f32 *, M2C_UNK *);
M2C_UNK vec3Normalize(f32 *);
M2C_UNK func_802A5D00(void *, f32 *);
void updateCollisionOwner(void *);
void func_802AA3E0(void *);
extern M2C_UNK D_80036DCC;
typedef struct { f32 x, y, z; } F32x3;
typedef struct {
    char pad0[0x8];
    void *m8;
    void *mC;
    char pad10[0x20];
    f32 m30;
    char pad34[0x10];
    s32 m44;
    char pad48[0x8];
    u8 m50;
    char pad51[0x3];
    f32 m54;
    f32 m58;
    f32 m5C;
    f32 m60;
    f32 m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    f32 m74;
    char pad78[0xC];
    f32 m84;
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
} Rec_func_802A9950_arg0;
typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_func_802A9950_D_8007DB88;
extern Rec_func_802A9950_D_8007DB88 D_8007DB88;
typedef struct {
    char pad0[0x328];
    void *m328;
} Rec_func_802A9950_D_2177EC;
extern Rec_func_802A9950_D_2177EC D_2177EC;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_802A9950_D_80036DC0;
extern Rec_func_802A9950_D_80036DC0 D_80036DC0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802A9950___base_D_80036DCC;
typedef struct {
    char pad0[0x20];
    s32 m20;
} Rec_func_802A9950_temp_s4;

void func_802A9950(void *arg0) {
    volatile f32 sp10;
    f32 sp1C[4];
    f32 sp28[9];
    f32 sp4C[2];
    f32 sp58[3];
    f32 sp68[3];
    M2C_UNK sp78[4];
    f32 *var_a2;
    f32 temp_fa1;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1f;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    u32 *temp_s4;
    u32 *var_a3;
    u32 temp_v0_2;
    u32 var_t0;
    void *temp_v0;
    void *temp;
    void *temp2;
    temp_s4 = (((Rec_func_802A9950_arg0 *) arg0)->mC);
    updateCollisionOwner(arg0);
    if (M2C_FIELD((((((Rec_func_802A9950_arg0 *) arg0)->m44) * 0x50) + M2C_FIELD((((Rec_func_802A9950_arg0 *) arg0)->m8), s32 *, 8)), u8 *, 0x33) & 1) {
        (((Rec_func_802A9950_arg0 *) arg0)->m70) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m70) - (D_8007DB88.m4 * *(f32 *)0x21643C));
    }
    (((Rec_func_802A9950_arg0 *) arg0)->m84) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m84) + (((Rec_func_802A9950_arg0 *) arg0)->m90));
    (((Rec_func_802A9950_arg0 *) arg0)->m88) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m88) + (((Rec_func_802A9950_arg0 *) arg0)->m94));
    (((Rec_func_802A9950_arg0 *) arg0)->m8C) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m8C) + (((Rec_func_802A9950_arg0 *) arg0)->m98));
    if ((((Rec_func_802A9950_arg0 *) arg0)->m50) & 2) {
        sp58[0] = (((Rec_func_802A9950_arg0 *) arg0)->m60) - (((Rec_func_802A9950_arg0 *) arg0)->m54);
        sp58[1] = (((Rec_func_802A9950_arg0 *) arg0)->m64) - (((Rec_func_802A9950_arg0 *) arg0)->m58);
        sp58[2] = (((Rec_func_802A9950_arg0 *) arg0)->m68) - (((Rec_func_802A9950_arg0 *) arg0)->m5C);
        *(F32x3 *)&sp68[0] = *(F32x3 *)((char *)(arg0) + 0x6C);
        temp2 = arg0 + 0x6C;
        temp = temp2;
        vec3Normalize(sp68);
        quatFromVectors(sp68, sp58, &sp78);
        quatClampW(&sp78, 0.9992f);
        quatRotateVec3(&sp78, sp68, temp);
        temp_fa0 = ((Rec_func_802A9950_arg0 *) arg0)->m6C;
        temp_fv1f = *(f32 *)0x216440;
        (((Rec_func_802A9950_arg0 *) arg0)->m6C) = (f32) (temp_fa0 * temp_fv1f * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
        (((Rec_func_802A9950_arg0 *) arg0)->m70) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m70) * temp_fv1f * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
        (((Rec_func_802A9950_arg0 *) arg0)->m74) = (f32) ((((Rec_func_802A9950_arg0 *) arg0)->m74) * temp_fv1f * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
    }
    func_802A5D00(arg0 + 0x6C, sp28);
    var_a2 = (f32 *)&sp10;
    temp_fa1 = M2C_FIELD(&D_80036DC0, f32 *, 0) * sp28[0];
    *(f32 *)&sp10 = (temp_fa1 + (M2C_FIELD(&D_80036DC0, f32 *, 4) * sp28[1])) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * sp28[2]);
    M2C_FIELD(var_a2, f32 *, 4) = (f32) ((M2C_FIELD(&D_80036DC0, f32 *, 0) * sp28[3]) + (M2C_FIELD(&D_80036DC0, f32 *, 4) * sp28[4]) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * sp28[5]));
    { M2C_FIELD(var_a2, f32 *, 8) = (f32) ((M2C_FIELD(&D_80036DC0, f32 *, 0) * sp28[6]) + (M2C_FIELD(&D_80036DC0, f32 *, 4) * sp28[7]) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * sp28[8])); }
    sp1C[1] = ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m0) * sp28[0]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m4) * sp28[1]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m8) * sp28[2]);
    sp1C[2] = ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m0) * sp28[3]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m4) * sp28[4]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m8) * sp28[5]);
    sp1C[3] = ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m0) * sp28[6]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m4) * sp28[7]) + ((((Rec_func_802A9950___base_D_80036DCC *) (&D_80036DCC))->m8) * sp28[8]);
    if (temp_s4 != NULL) {
        var_t0 = 0;
        for (; var_t0 < 2U; var_t0++) {
            var_a0 = 4;
            var_v1 = 0x30;
            do {
                var_a0 -= 1;
                temp_v0 = (void *)(var_v1 + *(s32 *)(((0) + var_t0 * 4) + (((Rec_func_802A9950_temp_s4 *) temp_s4)->m20))); do { } while (0);
                *(F32x3 *)temp_v0 = ((F32x3 *)temp_v0)[-1];
                do { var_v1 -= 0xC; } while (0);
            } while (var_a0 != 0);
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + (((Rec_func_802A9950_temp_s4 *) temp_s4)->m20)), f32 *, 0) = M2C_FIELD(var_a2, f32 *, var_t0 * 0xC) + (((Rec_func_802A9950_arg0 *) arg0)->m54);
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + (((Rec_func_802A9950_temp_s4 *) temp_s4)->m20)), f32 *, 4) = (f32) (M2C_FIELD(var_a2, f32 *, var_t0 * 0xC + 4) + (((Rec_func_802A9950_arg0 *) arg0)->m58));
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + (((Rec_func_802A9950_temp_s4 *) temp_s4)->m20)), f32 *, 8) = (f32) (M2C_FIELD(var_a2, f32 *, var_t0 * 0xC + 8) + (((Rec_func_802A9950_arg0 *) arg0)->m5C));
            temp_v0_2 = *(temp_s4 + var_t0) + 1;
            *(temp_s4 + var_t0) = temp_v0_2;
            if (temp_v0_2 >= 6U) {
                *(temp_s4 + var_t0) = 5;
            }
        }
    }
    temp_fv0 = (((Rec_func_802A9950_arg0 *) arg0)->m30) - D_8007DB88.m4;
    (((Rec_func_802A9950_arg0 *) arg0)->m30) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        (((Rec_func_802A9950_arg0 *) arg0)->m30) = 0.0f;
    }
    if ((((Rec_func_802A9950_arg0 *) arg0)->m30) <= 0.0f) {
        func_802AA3E0(arg0);
    }
}


