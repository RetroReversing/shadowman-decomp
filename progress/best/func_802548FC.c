#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
   s32 func_80109318(s32,void*,s32); f32 func_802369D8(void*,void*); f32 func_8023B800(void*,void*); s32 func_802546D0(void*,f32); s32 func_80254770(void*,f32); s32 func_8025A390(s32); void func_8025BF10(void*); s32 func_8026E2F4(s32); s32 func_8026E698(void*); void func_8026E26C(s32); void func_8026E82C(void*,s32); void func_8026E9C4(void*,s32);
extern u32 D_8002D4B4;
extern s32 D_8002DC40;
extern s32 D_8002DDAC;
extern s32 D_8002DF18;
extern M2C_UNK D_80052770;
extern s32 D_8005EA0C;
extern s32 D_80074BB0;
extern f32 D_80074BC0;
extern M2C_UNK D_8007558C;

void func_802548FC(void *arg0) {
    struct { f32 x,y,z,pad; } in, out;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f6_5;
    f32 var_f0;
    s32 var_a0_2;
    s32 var_a0_6;
    s32 *temp_a0_2;
    s32 *temp_a0_4;
    s32 *temp_v1_3;
    s32 *var_a0;
    s32 *var_a0_3;
    s32 *var_v0_3;
    s32 *var_v0_5;
    s32 *var_v0_7;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_7;
    s32 var_s4;
    s32 var_v0_2;
    u16 var_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_8;
    u32 var_v0_4;
    u32 var_v0_6;
    u32 var_v0_8;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_v1_9;
    void *var_a0_4;
    void *var_a0_5;
    void *var_a0_7;
    void *var_a1_2;
    void *var_a1_6;
    void *var_s0;

    temp_s2 = M2C_FIELD(arg0, void **, 8);
    temp_s3 = M2C_FIELD(arg0, void **, 0xC);
    temp_s1 = M2C_FIELD(temp_s2, void **, 0x6C);
    temp_s0 = M2C_FIELD(temp_s2, void **, 0x68);
    if (!(func_8023B800(&D_8007558C, temp_s2) < *(f32 *)0x203414)) {
        goto block_4;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) != 0) {
        goto block_4;
    }
    if (M2C_FIELD(temp_s1, u32 *, 0) == 1) {
        goto block_4;
    }
    D_8002DC40 = 1;
block_4:
    if (M2C_FIELD(arg0, s16 *, 0x14) != 0x12A) {
        goto block_7;
    }
    if (M2C_FIELD(temp_s1, u32 *, 0) != 3) {
        goto block_7;
    }
    func_8025BF10(arg0);
    return;
block_7:
    var_s4 = 0;
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0 &&
        (M2C_FIELD(temp_s1, s32 *, 0x18) & 8)) {
        temp_v1 = M2C_FIELD(temp_s1, u32 *, 0);
        if (temp_v1 == 1 || temp_v1 == 3 || temp_v1 == 4) {
            if (M2C_FIELD(temp_s1, s32 *, 0x18) & 0x10) {
                if (M2C_FIELD(temp_s1, u32 *, 0) == 1) {
                    func_802546D0(temp_s2, 40000.0f);
                    var_s4 = 0;
                } else {
                    func_80254770(temp_s2, 40000.0f);
                    var_s4 = 0;
                }
            } else {
                var_s4 = func_802546D0(temp_s2, 40000.0f);
            }
        }
    }
block_17:
    if (temp_s0 == NULL) {
        goto block_149;
    }
    temp_a1 = M2C_FIELD(temp_s0, void **, 0x10);
    if (M2C_FIELD(temp_s1, s32 **, 0x1C) != NULL) {
        goto block_20;
    }
    if (M2C_FIELD(temp_s1, u32 *, 0) != 0) {
        goto block_243;
    }
block_20:
    temp_v1_2 = M2C_FIELD(temp_s1, u32 *, 0);
    if (temp_v1_2 >= 0x10U) {
        goto block_243;
    }
    switch (temp_v1_2) {
case 0: goto sw1_0;
case 1: goto sw1_1;
case 13: goto sw1_13;
case 6: goto sw1_6;
case 5: goto sw1_5;
case 7: goto sw1_7;
case 10: goto sw1_10;
case 12: goto sw1_12;
case 2: goto sw1_2;
case 3: goto sw1_3;
case 8: goto sw1_8;
case 4: goto sw1_4;
case 14: goto sw1_14;
case 15: goto sw1_15;
case 11: goto sw1_11;
default: goto block_243;
}
sw1_0:
    if (M2C_FIELD(arg0, s16 *, 0x14) != 0x31) {
        goto block_25;
    }
    if (func_8026E2F4(func_8025A390(D_80074BB0)) == 0) {
        goto block_28;
    }
    var_v0 = M2C_FIELD(temp_s2, u16 *, 0x7A) | 2;
    goto block_27;
block_25:
    temp_v0 = func_8026E698(temp_s2 + 0x24);
    if (temp_v0 < 0) {
        goto block_28;
    }
    var_v0 = (M2C_FIELD(temp_s2, u16 *, 0x7A) & 0xFFFC) | temp_v0;
block_27:
    M2C_FIELD(temp_s2, u16 *, 0x7A) = var_v0;
block_28:
    M2C_FIELD(temp_s1, u8 *, 0x14) = (u8) (M2C_FIELD(temp_s2, u8 *, 0x7B) & 1);
    temp_v0 = M2C_FIELD(temp_s2, s16 *, 0x7A);
    M2C_FIELD(temp_s1, s32 *, 0x18) = temp_v0 ^ 0xC;
    if (D_8002DDAC < 0) {
        goto block_33;
    }
    var_a0 = &D_8002DDAC;
loop_30:
    if (*var_a0 != M2C_FIELD(arg0, s16 *, 0x14)) {
        goto block_32;
    }
    M2C_FIELD(temp_s1, s32 **, 0x1C) = var_a0;
block_32:
    var_a0 += 7;
    if (*var_a0 >= 0) {
        goto loop_30;
    }
block_33:
    if (M2C_FIELD(temp_s1, s32 **, 0x1C) == NULL) {
        goto block_243;
    }
    if (!(M2C_FIELD(temp_s2, u16 *, 0x7A) & 2)) {
        goto block_36;
    }
    M2C_FIELD(temp_s1, u32 *, 0) = 3U;
    var_v0_2 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 0xC);
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    goto block_39;
block_36:
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    temp_v1_3 = M2C_FIELD(temp_s1, s32 **, 0x1C);
    var_v0_3 = temp_v1_3 + 1;
    if (M2C_FIELD(temp_s1, u8 *, 0x14) != 0) {
        goto block_38;
    }
    var_v0_3 = temp_v1_3 + 2;
block_38:
    var_v0_2 = *var_v0_3;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
block_39:
    M2C_FIELD(temp_s0, s32 *, 0) = var_v0_2;
    return;
sw1_1:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_66;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_51;
    }
    var_s0 = temp_s2 + 0x24;
    if (D_8002D4B4 == 4) {
        goto block_50;
    }
    if ((u32) D_8002D4B4 >= 5U) {
        goto block_46;
    }
    if (D_8002D4B4 == 1) {
        goto block_49;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_46:
    if (D_8002D4B4 == 7) {
        goto block_49;
    }
    var_s0 = temp_s2 + 0x24;
    if (D_8002D4B4 == 8) {
        goto block_50;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_49:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 0;
    var_v0_4 = 5;
    goto block_140;
block_50:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), var_s0, 0);
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), var_s0, 0);
    var_a1 = 2;
    var_v0_4 = 7;
    goto block_140;
block_51:
    if ((u32) (D_8002D4B4 - 2) >= 8U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw2_2;
case 3: goto sw2_3;
case 7: goto sw2_7;
case 5: goto sw2_5;
case 8: goto sw2_8;
case 9: goto sw2_9;
case 4: goto sw2_4;
case 6: goto sw2_6;
default: goto block_238;
}
sw2_2:
sw2_3:
sw2_7:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 1;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_v0_4 = 6;
    goto block_141;
sw2_5:
sw2_8:
    if (M2C_FIELD(arg0, s16 *, 0x14) == 0x31) {
        goto block_56;
    }
    var_a0_2 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16);
    goto block_57;
block_56:
    var_a0_2 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A);
block_57:
    func_80109318(var_a0_2, temp_s2 + 0x24, 0);
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
    var_a1 = 2;
block_58:
    func_8026E9C4(temp_s2, var_a1);
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
sw2_9:
    if (D_80074BB0 != 8) {
        goto block_65;
    }
    if (D_8005EA0C != 0) {
        goto block_65;
    }
    if (func_8026E2F4(0xA1) == 0) {
        goto block_63;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_63:
    func_8026E26C(0xA1);
block_65:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), temp_s2 + 0x24, 0);
    M2C_FIELD(temp_s1, u32 *, 0) = 0xAU;
    goto block_238;
block_66:
    if (!(var_s4 & 0xFF)) {
        goto block_243;
    }
    if (M2C_FIELD(temp_s1, s32 *, 0x18) & 0x10) {
        goto block_243;
    }
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), temp_s2 + 0x24, 0);
    goto block_144;
sw1_13:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), temp_s2 + 0x24, 0);
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
    return;
sw1_6:
    var_v0_5 = &D_80052770 + 1;
    if (M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 4) < M2C_FIELD(temp_s0, s32 *, 0)) {
        goto block_119;
    }
    var_v0_6 = 1;
    goto block_122;
sw1_5:
    var_v0_7 = &D_80052770 + 1;
    if (M2C_FIELD(temp_s0, s32 *, 0) < M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 8)) {
        goto block_77;
    }
    var_v0_6 = 1;
    goto block_122;
sw1_7:
    var_v0_7 = &D_80052770 + 1;
    if (M2C_FIELD(temp_s0, s32 *, 0) < M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 0xC)) {
        goto block_77;
    }
    var_v0_6 = 3;
    goto block_122;
sw1_10:
    var_v0_7 = &D_80052770 + 1;
    if (M2C_FIELD(temp_s0, s32 *, 0) >= M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 0xC)) {
        goto block_79;
    }
block_77:
    temp_v1_4 = M2C_FIELD(temp_s0, s32 *, 4) + *var_v0_7;
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v1_4;
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 4);
    if (temp_a0 >= temp_v1_4) {
        goto block_243;
    }
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (temp_v1_4 - temp_a0);
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) + 1);
    return;
block_79:
    M2C_FIELD(temp_s1, u32 *, 0) = 0xBU;
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) *(f32 *)0x203478;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    return;
sw1_12:
    var_v0_5 = &D_80052770 + 1;
    if (M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 8) < M2C_FIELD(temp_s0, s32 *, 0)) {
        goto block_119;
    }
    var_a1_2 = temp_s2 + 0x24;
    goto block_146;
sw1_2:
    temp_a0_2 = M2C_FIELD(temp_s1, s32 **, 0x1C);
    if (M2C_FIELD(temp_s0, s32 *, 0) >= M2C_FIELD(temp_a0_2, s32 *, 0xC)) {
        goto block_85;
    }
    temp_v1_5 = M2C_FIELD(temp_s0, s32 *, 4) + M2C_FIELD(&D_80052770, s32 *, 4);
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v1_5;
    temp_a0_3 = M2C_FIELD(temp_a1, s32 *, 4);
    if (temp_a0_3 >= temp_v1_5) {
        goto block_87;
    }
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (temp_v1_5 - temp_a0_3);
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) + 1);
    goto block_87;
block_85:
    var_v0_6 = 3;
    if (M2C_FIELD(arg0, s16 *, 0x14) != 0x31) {
        goto block_122;
    }
    func_80109318(M2C_FIELD(temp_a0_2, s16 *, 0x16), temp_s2 + 0x24, 0);
    var_v0_6 = 3;
    goto block_122;
block_87:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_243;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_93;
    }
    if (D_8002D4B4 == 1) {
        goto block_91;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_91:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 2;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    goto block_58;
block_93:
    if ((u32) (D_8002D4B4 - 2) >= 7U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw3_2;
case 7: goto sw3_7;
case 6: goto sw3_6;
case 3: goto sw3_3;
case 8: goto sw3_8;
case 4: goto sw3_4;
case 5: goto sw3_5;
default: goto block_238;
}
sw3_2:
sw3_7:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 3;
    goto block_98;
sw3_6:
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    var_a1 = 0;
    goto block_58;
sw3_3:
sw3_8:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 1;
    M2C_FIELD(temp_s1, u32 *, 0) = 8U;
block_98:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    goto block_58;
sw1_3:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_112;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_105;
    }
    if (D_8002D4B4 == 1) {
        goto block_104;
    }
    if (D_8002D4B4 == 7) {
        goto block_104;
    }
    if (D_8002D4B4 != 4) {
        goto block_111;
    }
block_104:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1_3 = 2;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    goto block_110;
block_105:
    if ((u32) (D_8002D4B4 - 2) >= 7U) {
        goto block_111;
    }
    switch (D_8002D4B4) {
case 2: goto sw4_2;
case 7: goto sw4_7;
case 3: goto sw4_3;
case 8: goto sw4_8;
case 6: goto sw4_6;
default: goto block_238;
}
sw4_2:
sw4_7:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1_3 = 3;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    goto block_110;
sw4_3:
sw4_8:
    var_a1_3 = 1;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    M2C_FIELD(temp_s1, u32 *, 0) = 8U;
    goto block_110;
sw4_6:
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    var_a1_3 = 0;
block_110:
    func_8026E9C4(temp_s2, var_a1_3);
block_111:
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
block_112:
    if (M2C_FIELD(temp_s1, u32 *, 0) != 3) {
        goto block_243;
    }
    if (!(M2C_FIELD(temp_s1, s32 *, 0x18) & 4)) {
        goto block_243;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) != 0) {
        goto block_243;
    }
    if (!(*(f32 *)0x2034BC < func_802369D8(&D_8007558C, temp_s2))) {
        goto block_243;
    }
    if (var_s4 & 0xFF) {
        goto block_243;
    }
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    func_8026E9C4(temp_s2, 0);
    return;
sw1_8:
    temp_a0_4 = M2C_FIELD(temp_s1, s32 **, 0x1C);
    var_v0_5 = &D_80052770 + 1;
    if (M2C_FIELD(temp_a0_4, s32 *, 4) >= M2C_FIELD(temp_s0, s32 *, 0)) {
        goto block_121;
    }
block_119:
    temp_v1_6 = M2C_FIELD(temp_s0, s32 *, 4) + *var_v0_5;
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v1_6;
    temp_a0_5 = M2C_FIELD(temp_a1, s32 *, 4);
    if (temp_a0_5 >= temp_v1_6) {
        goto block_243;
    }
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (temp_v1_6 - temp_a0_5);
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) - 1);
    return;
block_121:
    func_80109318(M2C_FIELD(temp_a0_4, s16 *, 0x12), temp_s2 + 0x24, 0);
    var_v0_6 = 1;
block_122:
    M2C_FIELD(temp_s1, u32 *, 0) = var_v0_6;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    return;
sw1_4:
    if (M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 8) >= M2C_FIELD(temp_s0, s32 *, 0)) {
        goto block_145;
    }
    temp_v1_7 = M2C_FIELD(temp_s0, s32 *, 4) + M2C_FIELD(&D_80052770, s32 *, 4);
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v1_7;
    temp_a0_6 = M2C_FIELD(temp_a1, s32 *, 4);
    if (temp_a0_6 >= temp_v1_7) {
        goto block_126;
    }
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (temp_v1_7 - temp_a0_6);
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) - 1);
block_126:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_142;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_136;
    }
    if (D_8002D4B4 == 4) {
        goto block_139;
    }
    if ((u32) D_8002D4B4 >= 5U) {
        goto block_132;
    }
    if (D_8002D4B4 == 1) {
        goto block_135;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_132:
    if (D_8002D4B4 == 7) {
        goto block_134;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_134:
block_135:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 0;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    goto block_58;
block_136:
    if ((u32) (D_8002D4B4 - 1) >= 8U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw5_2;
case 3: goto sw5_3;
case 7: goto sw5_7;
case 1: goto sw5_1;
case 4: goto sw5_4;
case 8: goto sw5_8;
case 5: goto sw5_5;
case 6: goto sw5_6;
default: goto block_238;
}
sw5_2:
sw5_3:
sw5_7:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x1A), temp_s2 + 0x24, 0);
    var_a1 = 1;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_v0_4 = 8;
    goto block_141;
sw5_1:
sw5_4:
sw5_8:
block_139:
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), temp_s2 + 0x24, 0);
    var_a1 = 2;
    var_v0_4 = 2;
block_140:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
block_141:
    M2C_FIELD(temp_s1, u32 *, 0) = var_v0_4;
    goto block_58;
block_142:
    if (!(var_s4 & 0xFF)) {
        goto block_243;
    }
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x16), temp_s2 + 0x24, 0);
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
block_144:
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
    func_8026E9C4(temp_s2, 2);
    return;
block_145:
    var_a1_2 = temp_s2 + 0x24;
block_146:
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0x12), var_a1_2, 0);
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    return;
sw1_14:
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 8);
    return;
sw1_15:
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s32 *, 4);
    return;
block_149:
    temp_v1_8 = M2C_FIELD(temp_s1, u32 *, 0);
    if (temp_v1_8 >= 0xEU) {
        goto block_243;
    }
    switch (temp_v1_8) {
case 0: goto sw6_0;
case 9: goto sw6_9;
case 1: goto sw6_1;
case 13: goto sw6_13;
case 2: goto sw6_2;
case 10: goto sw6_10;
case 11: goto sw6_11;
case 12: goto sw6_12;
case 3: goto sw6_3;
case 4: goto sw6_4;
default: goto block_243;
}
sw6_0:
    M2C_FIELD(temp_s1, f32 *, 4) = (f32) M2C_FIELD(temp_s2, f32 *, 0x24);
    M2C_FIELD(temp_s1, f32 *, 8) = (f32) M2C_FIELD(temp_s2, f32 *, 0x28);
    M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(temp_s2, f32 *, 0x2C);
    temp_v0_2 = func_8026E698(temp_s2 + 0x24);
    if (temp_v0_2 < 0) {
        goto block_153;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = (u16) ((M2C_FIELD(temp_s2, u16 *, 0x7A) & 0xFFFC) | temp_v0_2);
block_153:
    M2C_FIELD(temp_s1, u8 *, 0x14) = (u8) (M2C_FIELD(temp_s2, u8 *, 0x7B) & 1);
    M2C_FIELD(temp_s1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s2, s16 *, 0x7A) ^ 0xC);
    var_v0_8 = 9;
    if (M2C_FIELD(temp_s2, u16 *, 0x7A) & 2) {
        goto block_155;
    }
    var_v0_8 = 1;
block_155:
    M2C_FIELD(temp_s1, u32 *, 0) = var_v0_8;
    M2C_FIELD(temp_s1, s32 **, 0x1C) = &D_8002DF18;
    var_a0_3 = &D_8002DF18;
    if (D_8002DF18 < 0) {
        goto block_238;
    }
loop_156:
    if (*var_a0_3 != M2C_FIELD(arg0, s16 *, 0x14)) {
        goto block_158;
    }
    M2C_FIELD(temp_s1, s32 **, 0x1C) = var_a0_3;
block_158:
    var_a0_3 += 3;
    if (*var_a0_3 >= 0) {
        goto loop_156;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
sw6_9:
    temp_f3 = M2C_FIELD(temp_s3, f32 *, 0xC);
    temp_v1_9 = temp_s3 + 0xC;
    temp_s0 = temp_s2 + 0x34;
    temp_f6 = M2C_FIELD(temp_v1_9, f32 *, 4);
    temp_f5 = M2C_FIELD(temp_v1_9, f32 *, 8);
    temp_f4 = (temp_f3 * M2C_FIELD(temp_s2, f32 *, 0x34)) + (temp_f6 * M2C_FIELD(temp_s0, f32 *, 4)) + (temp_f5 * M2C_FIELD(temp_s0, f32 *, 8));
    out.x = temp_f4;
    out.y = (temp_f3 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (temp_f6 * M2C_FIELD(temp_s0, f32 *, 0x10)) + (temp_f5 * M2C_FIELD(temp_s0, f32 *, 0x14));
    out.z = (temp_f3 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (temp_f6 * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (temp_f5 * M2C_FIELD(temp_s0, f32 *, 0x20));
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x24) + temp_f4);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x28) + out.y);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x2C) + out.z);
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) *(f32 *)0x203518;
    M2C_FIELD(temp_s1, u32 *, 0) = 3U;
    return;
sw6_1:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_176;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_171;
    }
    if (D_8002D4B4 == 4) {
        goto block_174;
    }
    if ((u32) D_8002D4B4 >= 5U) {
        goto block_167;
    }
    if (D_8002D4B4 == 1) {
        goto block_170;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_167:
    if (D_8002D4B4 == 7) {
        goto block_169;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_169:
block_170:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 0;
    goto block_237;
block_171:
    if ((u32) (D_8002D4B4 - 2) >= 8U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw7_2;
case 7: goto sw7_7;
case 5: goto sw7_5;
case 8: goto sw7_8;
case 9: goto sw7_9;
default: goto block_238;
}
sw7_2:
sw7_7:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 1;
    goto block_237;
sw7_5:
sw7_8:
block_174:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    M2C_FIELD(temp_s1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 6), temp_s2 + 0x24, 0);
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 2;
    goto block_237;
sw7_9:
    M2C_FIELD(temp_s1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_s1, u32 *, 0) = 0xAU;
    goto block_238;
block_176:
    if (!(var_s4 & 0xFF)) {
        goto block_243;
    }
    var_a0_5 = temp_s1 + 4;
    if (M2C_FIELD(temp_s1, s32 *, 0x18) & 0x10) {
        goto block_243;
    }
    var_a1_5 = 2;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    M2C_FIELD(temp_s1, f32 *, 0x10) = 0.0f;
    goto block_241;
sw6_13:
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
    var_a0_6 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 6);
    var_a1_6 = temp_s2 + 0x24;
    goto block_200;
sw6_2:
    temp_f0 = M2C_FIELD(temp_s1, f32 *, 0x10) + (D_80074BC0 * *(f32 *)0x203540);
    temp_f1 = *(f32 *)0x203544;
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f0;
    if (!(temp_f1 <= temp_f0)) {
        goto block_183;
    }
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f1;
    M2C_FIELD(temp_s1, u32 *, 0) = 3U;
    if (M2C_FIELD(arg0, s16 *, 0x14) != 0x128) {
        goto block_183;
    }
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0xA), temp_s2 + 0x24, 0);
block_183:
    temp_f3_2 = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0xC);
    in.x = temp_f3_2;
    in.y = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x10);
    in.z = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x14);
    temp_s0 = temp_s2 + 0x34;
    temp_f6_2 = M2C_FIELD(&in.x, f32 *, 4);
    temp_f5_2 = M2C_FIELD(&in.x, f32 *, 8);
    temp_f4_2 = (temp_f3_2 * M2C_FIELD(temp_s2, f32 *, 0x34)) + (temp_f6_2 * M2C_FIELD(temp_s0, f32 *, 4)) + (temp_f5_2 * M2C_FIELD(temp_s0, f32 *, 8));
    out.x = temp_f4_2;
    out.y = (temp_f3_2 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (temp_f6_2 * M2C_FIELD(temp_s0, f32 *, 0x10)) + (temp_f5_2 * M2C_FIELD(temp_s0, f32 *, 0x14));
    out.z = (temp_f3_2 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (temp_f6_2 * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (temp_f5_2 * M2C_FIELD(temp_s0, f32 *, 0x20));
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 4) + temp_f4_2);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s1, f32 *, 8) + out.y);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xC) + out.z);
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_243;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_189;
    }
    if (D_8002D4B4 == 1) {
        goto block_187;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_187:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 2;
    goto block_237;
block_189:
    if ((u32) (D_8002D4B4 - 2) >= 7U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw8_2;
case 7: goto sw8_7;
case 6: goto sw8_6;
case 8: goto sw8_8;
case 3: goto sw8_3;
default: goto block_238;
}
sw8_2:
sw8_7:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 3;
    goto block_237;
sw8_6:
sw8_8:
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 0;
    goto block_237;
sw8_3:
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 1;
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    goto block_237;
sw6_10:
    temp_f3_3 = M2C_FIELD(temp_s1, f32 *, 0x10) + (D_80074BC0 * *(f32 *)0x203564);
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f3_3;
    temp_f3_4 = temp_f3_3 * M2C_FIELD(temp_s3, f32 *, 0xC);
    in.x = temp_f3_4;
    in.y = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x10);
    in.z = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x14);
    temp_s0 = temp_s2 + 0x34;
    temp_f6_3 = M2C_FIELD(&in.x, f32 *, 4);
    temp_f5_3 = M2C_FIELD(&in.x, f32 *, 8);
    temp_f4_3 = (temp_f3_4 * M2C_FIELD(temp_s2, f32 *, 0x34)) + (temp_f6_3 * M2C_FIELD(temp_s0, f32 *, 4)) + (temp_f5_3 * M2C_FIELD(temp_s0, f32 *, 8));
    out.x = temp_f4_3;
    out.y = (temp_f3_4 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (temp_f6_3 * M2C_FIELD(temp_s0, f32 *, 0x10)) + (temp_f5_3 * M2C_FIELD(temp_s0, f32 *, 0x14));
    out.z = (temp_f3_4 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (temp_f6_3 * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (temp_f5_3 * M2C_FIELD(temp_s0, f32 *, 0x20));
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 4) + temp_f4_3);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s1, f32 *, 8) + out.y);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xC) + out.z);
    if (!(*(f32 *)0x203568 <= M2C_FIELD(temp_s1, f32 *, 0x10))) {
        goto block_243;
    }
    M2C_FIELD(temp_s1, u32 *, 0) = 0xBU;
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) *(f32 *)0x20356C;
    return;
sw1_11:
sw6_11:
    temp_f2 = *(f32 *)0x203570;
    temp_f0_2 = M2C_FIELD(temp_s1, f32 *, 0x10) - temp_f2;
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f0_2;
    if (!(temp_f0_2 <= 0.0f)) {
        goto block_243;
    }
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f2;
    M2C_FIELD(temp_s1, u32 *, 0) = 0xCU;
    return;
sw6_12:
    temp_f3_5 = M2C_FIELD(temp_s1, f32 *, 0x10) - (D_80074BC0 * *(f32 *)0x203574);
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f3_5;
    temp_f3_6 = temp_f3_5 * M2C_FIELD(temp_s3, f32 *, 0xC);
    in.x = temp_f3_6;
    in.y = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x10);
    in.z = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x14);
    temp_s0 = temp_s2 + 0x34;
    temp_f6_4 = M2C_FIELD(&in.x, f32 *, 4);
    temp_f5_4 = M2C_FIELD(&in.x, f32 *, 8);
    temp_f4_4 = (temp_f3_6 * M2C_FIELD(temp_s2, f32 *, 0x34)) + (temp_f6_4 * M2C_FIELD(temp_s0, f32 *, 4)) + (temp_f5_4 * M2C_FIELD(temp_s0, f32 *, 8));
    out.x = temp_f4_4;
    out.y = (temp_f3_6 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (temp_f6_4 * M2C_FIELD(temp_s0, f32 *, 0x10)) + (temp_f5_4 * M2C_FIELD(temp_s0, f32 *, 0x14));
    out.z = (temp_f3_6 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (temp_f6_4 * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (temp_f5_4 * M2C_FIELD(temp_s0, f32 *, 0x20));
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 4) + temp_f4_4);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s1, f32 *, 8) + out.y);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xC) + out.z);
    var_a1_6 = temp_s2 + 0x24;
    if (!(M2C_FIELD(temp_s1, f32 *, 0x10) <= 0.0f)) {
        goto block_243;
    }
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    M2C_FIELD(temp_s1, f32 *, 0x10) = 0.0f;
    var_a0_6 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0xA);
block_200:
    func_80109318(var_a0_6, var_a1_6, 0);
    return;
sw6_3:
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_215;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_207;
    }
    if (D_8002D4B4 == 1) {
        goto block_206;
    }
    if (D_8002D4B4 == 7) {
        goto block_206;
    }
    if (D_8002D4B4 != 4) {
        goto block_214;
    }
block_206:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    var_a0_7 = temp_s1 + 4;
    var_a1_7 = 2;
    goto block_213;
block_207:
    if ((u32) (D_8002D4B4 - 2) >= 7U) {
        goto block_214;
    }
    switch (D_8002D4B4) {
case 2: goto sw9_2;
case 7: goto sw9_7;
case 3: goto sw9_3;
case 6: goto sw9_6;
case 8: goto sw9_8;
default: goto block_238;
}
sw9_2:
sw9_7:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_a0_7 = temp_s1 + 4;
    var_a1_7 = 3;
    goto block_213;
sw9_3:
    var_a0_7 = temp_s1 + 4;
    var_a1_7 = 1;
    var_f0 = *(f32 *)0x203594;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    goto block_212;
sw9_6:
sw9_8:
    var_a0_7 = temp_s1 + 4;
    var_a1_7 = 0;
    var_f0 = *(f32 *)0x203598;
block_212:
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    M2C_FIELD(temp_s1, f32 *, 0x10) = var_f0;
block_213:
    func_8026E82C(var_a0_7, var_a1_7);
block_214:
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
block_215:
    if (M2C_FIELD(temp_s1, u32 *, 0) != 3) {
        goto block_243;
    }
    if (!(M2C_FIELD(temp_s1, s32 *, 0x18) & 4)) {
        goto block_243;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) != 0) {
        goto block_243;
    }
    temp_s0_2 = temp_s1 + 4;
    if (!(*(f32 *)0x20359C < func_802369D8(&D_8007558C, temp_s0_2))) {
        goto block_243;
    }
    var_a0_5 = temp_s0_2;
    if (var_s4 & 0xFF) {
        goto block_243;
    }
    var_a1_5 = 0;
    M2C_FIELD(temp_s1, u32 *, 0) = 4U;
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) *(f32 *)0x2035A0;
    goto block_242;
sw6_4:
    temp_f1_2 = M2C_FIELD(temp_s1, f32 *, 0x10) - ((f32) M2C_FIELD(&D_80052770, s32 *, 4) * *(f32 *)0x2035A4);
    M2C_FIELD(temp_s1, f32 *, 0x10) = temp_f1_2;
    if (!(temp_f1_2 <= 0.0f)) {
        goto block_223;
    }
    M2C_FIELD(temp_s1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_s1, u32 *, 0) = 1U;
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) M2C_FIELD(temp_s1, f32 *, 4);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) M2C_FIELD(temp_s1, f32 *, 8);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) M2C_FIELD(temp_s1, f32 *, 0xC);
    func_80109318(M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x1C), s16 *, 0xA), temp_s2 + 0x24, 0);
block_223:
    temp_f3_7 = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0xC);
    in.x = temp_f3_7;
    in.y = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x10);
    in.z = M2C_FIELD(temp_s1, f32 *, 0x10) * M2C_FIELD(temp_s3, f32 *, 0x14);
    temp_s0 = temp_s2 + 0x34;
    temp_f6_5 = M2C_FIELD(&in.x, f32 *, 4);
    temp_f5_5 = M2C_FIELD(&in.x, f32 *, 8);
    temp_f4_5 = (temp_f3_7 * M2C_FIELD(temp_s2, f32 *, 0x34)) + (temp_f6_5 * M2C_FIELD(temp_s0, f32 *, 4)) + (temp_f5_5 * M2C_FIELD(temp_s0, f32 *, 8));
    out.x = temp_f4_5;
    out.y = (temp_f3_7 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (temp_f6_5 * M2C_FIELD(temp_s0, f32 *, 0x10)) + (temp_f5_5 * M2C_FIELD(temp_s0, f32 *, 0x14));
    out.z = (temp_f3_7 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (temp_f6_5 * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (temp_f5_5 * M2C_FIELD(temp_s0, f32 *, 0x20));
    M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 4) + temp_f4_5);
    M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (M2C_FIELD(temp_s1, f32 *, 8) + out.y);
    M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xC) + out.z);
    if (M2C_FIELD(temp_s2, s16 *, 0x7A) != 3) {
        goto block_239;
    }
    if (M2C_FIELD(temp_s1, u8 *, 0x14) == 0) {
        goto block_233;
    }
    if (D_8002D4B4 == 4) {
        goto block_236;
    }
    if ((u32) D_8002D4B4 >= 5U) {
        goto block_229;
    }
    if (D_8002D4B4 == 1) {
        goto block_232;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_229:
    if (D_8002D4B4 == 7) {
        goto block_231;
    }
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_231:
block_232:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 0;
    goto block_237;
block_233:
    if ((u32) (D_8002D4B4 - 1) >= 8U) {
        goto block_238;
    }
    switch (D_8002D4B4) {
case 2: goto sw10_2;
case 7: goto sw10_7;
case 1: goto sw10_1;
case 4: goto sw10_4;
case 8: goto sw10_8;
default: goto block_238;
}
sw10_2:
sw10_7:
    M2C_FIELD(temp_s1, u8 *, 0x14) = 1U;
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 0;
    goto block_237;
sw10_1:
sw10_4:
sw10_8:
block_236:
    var_a0_4 = temp_s1 + 4;
    var_a1_4 = 2;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
block_237:
    func_8026E82C(var_a0_4, var_a1_4);
sw2_4:
sw2_6:
sw3_4:
sw3_5:
sw5_5:
sw5_6:
block_238:
    M2C_FIELD(temp_s2, u16 *, 0x7A) = 0U;
    return;
block_239:
    var_a0_5 = temp_s1 + 4;
    if (!(var_s4 & 0xFF)) {
        goto block_243;
    }
    var_a1_5 = 2;
    M2C_FIELD(temp_s1, u8 *, 0x14) = 0U;
block_241:
    M2C_FIELD(temp_s1, u32 *, 0) = 2U;
block_242:
    func_8026E82C(var_a0_5, var_a1_5);
block_243:
    return;
}
