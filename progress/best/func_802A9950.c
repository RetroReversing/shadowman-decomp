typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u32 m2c_bits;
extern f32 m2c_fbits;
M2C_UNK func_8023F58C(M2C_UNK *, f32 *, void *);
M2C_UNK func_8023F818(M2C_UNK *, f32);
M2C_UNK func_8023FA1C(f32 *, f32 *, M2C_UNK *);
M2C_UNK func_8025D960(f32 *);
M2C_UNK func_802A5D00(void *, f32 *);
M2C_UNK func_802A6808();
M2C_UNK func_802AA3E0(f32, f32, void *);
extern M2C_UNK D_2177EC;
extern M2C_UNK D_80036DC0;
extern M2C_UNK D_80036DCC;
extern M2C_UNK D_8007DB88;

typedef struct { f32 x, y, z; } F32x3;
void func_802A9950(void *arg0) {
    M2C_UNK *__base_D_80036DCC;
    f32 sp10;
    f32 sp1C[3];
    f32 sp28[9];
    
    f32 sp68[3];
    M2C_UNK sp78;
    f32 *var_a2;
    f32 temp_fa0;
    f32 temp_fa1;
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

    temp_s4 = M2C_FIELD(arg0, u32 **, 0xC);
    func_802A6808();
    if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x44) * 0x50) + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), s32 *, 8)), u8 *, 0x33) & 1) {
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) - (M2C_FIELD(&D_8007DB88, f32 *, 4) * *(f32 *)0x21643C));
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x90));
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x94));
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + M2C_FIELD(arg0, f32 *, 0x98));
    if (M2C_FIELD(arg0, u8 *, 0x50) & 2) {
      f32 sp58[3];
        sp58[0] = M2C_FIELD(arg0, f32 *, 0x60) - M2C_FIELD(arg0, f32 *, 0x54);
        sp58[1] = M2C_FIELD(arg0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0x58);
        sp58[2] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x5C);
        *(F32x3 *)&sp68[0] = *(F32x3 *)((char *)(arg0) + 0x6C);
        temp2 = arg0 + 0x6C;
        temp = temp2;
        func_8025D960(sp68);
        func_8023FA1C(sp68, sp58, &sp78);
        func_8023F818(&sp78, 0.9992f);
        func_8023F58C(&sp78, sp68, temp);
        temp_fv1f = *(f32 *)0x216440;
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) * temp_fv1f * M2C_FIELD(M2C_FIELD(&D_2177EC, M2C_UNK **, 0x328), f32 *, 0x1C));
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * temp_fv1f * M2C_FIELD(M2C_FIELD(&D_2177EC, M2C_UNK **, 0x328), f32 *, 0x1C));
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * temp_fv1f * M2C_FIELD(M2C_FIELD(&D_2177EC, M2C_UNK **, 0x328), f32 *, 0x1C));
    }
    func_802A5D00(arg0 + 0x6C, sp28);
    __base_D_80036DCC = &D_80036DCC;
    temp_fa1 = M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 4) * sp28[1];
    sp10 = (M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 0) * sp28[0]) + temp_fa1 + (M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 8) * sp28[2]);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) ((M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 0) * sp28[3]) + (M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 4) * sp28[4]) + (M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 8) * sp28[5]));
    { M2C_FIELD(&sp10, f32 *, 8) = (f32) ((M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 0) * sp28[6]) + (M2C_FIELD(((M2C_UNK *) ((u8 *) __base_D_80036DCC - 0xC)), f32 *, 4) * sp28[7]) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * sp28[8])); }
    temp_fa0 = M2C_FIELD(__base_D_80036DCC, f32 *, 4) * sp28[1];
    sp1C[0] = (M2C_FIELD(__base_D_80036DCC, f32 *, 0) * sp28[0]) + temp_fa0 + (M2C_FIELD(__base_D_80036DCC, f32 *, 8) * sp28[2]);
    sp1C[1] = (M2C_FIELD(__base_D_80036DCC, f32 *, 0) * sp28[3]) + (M2C_FIELD(__base_D_80036DCC, f32 *, 4) * sp28[4]) + (M2C_FIELD(__base_D_80036DCC, f32 *, 8) * sp28[5]);
    sp1C[2] = (M2C_FIELD(__base_D_80036DCC, f32 *, 0) * sp28[6]) + (M2C_FIELD(__base_D_80036DCC, f32 *, 4) * sp28[7]) + (M2C_FIELD(__base_D_80036DCC, f32 *, 8) * sp28[8]);
    
        if (temp_s4 != NULL) {
        var_t0 = 0;
        var_a2 = &sp10;
        for (; var_t0 < 2U; var_t0++) {
            var_a0 = 4;
            var_v1 = 0x30;
            do {
                var_a0 -= 1;
                temp_v0 = (void *)(var_v1 + *(s32 *)(((0) + var_t0 * 4) + M2C_FIELD(temp_s4, s32 *, 0x20)));
                M2C_FIELD(temp_v0, s32 *, 0) = M2C_FIELD(temp_v0, s32 *, -0xC);
                M2C_FIELD(temp_v0, s32 *, 4) = M2C_FIELD(temp_v0, s32 *, -8);
                M2C_FIELD(temp_v0, s32 *, 8) = M2C_FIELD(temp_v0, s32 *, -4);
                /*__repair_update_run*/do { var_v1 -= 0xC; } while (0);
            } while (var_a0 != 0);
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + M2C_FIELD(temp_s4, s32 *, 0x20)), f32 *, 0) = M2C_FIELD(var_a2, f32 *, var_t0 * 0xC) + M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + M2C_FIELD(temp_s4, s32 *, 0x20)), f32 *, 4) = (f32) (M2C_FIELD(var_a2, f32 *, var_t0 * 0xC + 4) + M2C_FIELD(arg0, f32 *, 0x58));
            M2C_FIELD(*(s32 *)(((0) + var_t0 * 4) + M2C_FIELD(temp_s4, s32 *, 0x20)), f32 *, 8) = (f32) (M2C_FIELD(var_a2, f32 *, var_t0 * 0xC + 8) + M2C_FIELD(arg0, f32 *, 0x5C));
            temp_v0_2 = *(temp_s4 + var_t0) + 1;
            *(temp_s4 + var_t0) = temp_v0_2;
            if (temp_v0_2 >= 6U) {
                *(temp_s4 + var_t0) = 5;
            }
        }
    }
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) <= 0.0f) {
        func_802AA3E0(temp_fa0, temp_fa1, arg0);
    }
}
