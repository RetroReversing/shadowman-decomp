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
#define M2C_UNALIGNED32(x) (x)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern unsigned char D_8007DC04;
extern unsigned char D_8007DC05;
s16 func_80228FE0();
s32 func_8025FEA0();
s32 func_8026E26C();
s32 func_8026E2F4();
s32 func_802D2E34();
extern char D_218F8C[];
extern char D_219F50[];
extern char D_21A030[];
extern char D_21A15C[];
extern s32 D_800305B8;
extern s32 D_80045BBC;
extern char D_80045BC0[];
extern s32 D_80045C08;
extern s16 D_8007C32A;
extern u8 D_8007C340;
extern char D_8007DB78[];

typedef struct { s32 w[4]; } __repair_words4;
s32 func_802D2FC0(void) {
    char *__base_D_21A15C;
    s32 *var_v1;
    s32 temp_a3;
    s32 *temp_v1_3;
    char *var_s0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 temp_a2;
    char *var_a0;
    char *var_s2;
    u8 *var_v0;
    void **temp_v1;

    var_a0 = &D_8007C340;
    var_v1 = D_21A030;
    if (((s32) &D_21A030 | (s32) &D_8007C340) & 3) {
        do {
            M2C_FIELD(var_a0, u8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 0));
            M2C_FIELD(var_a0, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 4));
            M2C_FIELD(var_a0, s32 *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 8));
            M2C_FIELD(var_a0, s32 *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 0xC));
            var_v1 += 0x10;
            var_a0 += 0x10;
        } while (var_v1 != (D_21A030 + 0x20));
        var_v0 = (u8 *)0x80080000;
    } else {
        do {
            M2C_FIELD(var_a0, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v1 + 0x0);
            var_v1 += 0x10;
            var_a0 += 0x10;
        } while (var_v1 != (D_21A030 + 0x20));
        var_v0 = &D_8007C340;
    }
    var_s2 = var_v0;
    temp_a3 = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 4));
    M2C_FIELD(var_a0, u8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 0));
    M2C_FIELD(var_a0, s32 *, 4) = temp_a3;
    M2C_FIELD(var_a0, s8 *, 8) = (s8) M2C_FIELD(var_v1, s8 *, 8);
    M2C_FIELD(var_a0, s8 *, 9) = (s8) M2C_FIELD(var_v1, s8 *, 9);
    temp_a2 = M2C_FIELD(var_v1, s8 *, 0xA);
    M2C_FIELD(var_a0, s8 *, 0xA) = temp_a2;
    if (*var_v0 != 0x30) {
        do {
            var_s2 += 1;
        } while (*(u8 *)var_s2 != 0x30);
    }
    if ((u32) (D_8007DC04 - 4) < 2U) {
        __base_D_21A15C = D_21A15C;
        temp_v1 = (M2C_FIELD(((D_800305B8 * 0x14) + __base_D_21A15C), s32 *, 0x10) * 4) + D_80045BC0;
        M2C_FIELD(var_s2, u8 *, 2) = (u8) M2C_FIELD(*temp_v1, u8 *, 0);
        M2C_FIELD(var_s2, u8 *, 3) = (u8) M2C_FIELD(*temp_v1, u8 *, 1);
        goto block_15;
    }
    if (D_8007DC05 == 0) {
        M2C_FIELD(var_s2, u8 *, 2) = (u8) *(u8 *)*(s32 *)((D_80045C08 * 4) + D_80045BC0);
        M2C_FIELD(var_s2, u8 *, 3) = (u8) M2C_FIELD(*(s32 *)((D_80045C08 * 4) + D_80045BC0), u8 *, 1);
        temp_v1_2 = D_80045C08 + 1;
        D_80045C08 = temp_v1_2;
        if (*(s32 *)((temp_v1_2 * 4) + D_80045BC0) == 0) {
            D_80045C08 = 0;
        }
block_15:
        D_8007C32A = func_80228FE0(&D_8007C340, D_219F50, temp_a2, temp_a3);
        return 1;
    }
    if (D_80045BBC == 0) {
        D_80045BBC = 1;
        if (func_8026E2F4(0xE, temp_a2, temp_a3) != 0) {
            func_8026E26C(0xC);
            var_a0_2 = 0xD;
            goto block_20;
        }
        var_a0_2 = 0xC;
        if (func_8026E2F4(0xD) != 0) {
block_20:
            func_8026E26C(var_a0_2);
        }
        temp_s0 = func_8025FEA0(0x10);
        temp_s1 = func_8025FEA0(0x11);
        temp_s0_2 = (temp_s0 & 0xFF) + (temp_s1 & 0xFF) + (func_8025FEA0(0x1C) & 0xFF);
        var_v0_2 = temp_s0_2 < 2;
        if (temp_s0_2 > 0) {
            func_8026E26C(0x13);
            var_v0_2 = temp_s0_2 < 2;
        }
        var_v0_3 = temp_s0_2 < 3;
        if (var_v0_2 == 0) {
            func_8026E26C(0x14);
            var_v0_3 = temp_s0_2 < 3;
        }
        if (var_v0_3 == 0) {
            func_8026E26C(0x15);
        }
        temp_v1_3 = (0 * 2 * 4) + D_218F8C;
        if (*temp_v1_3 != 0) {
            var_s0 = temp_v1_3;
loop_29:
            if (func_802D2E34(M2C_FIELD(var_s0, s32 *, 0)) == 0) {
                var_s0 += 0xC;
                if (*(s32 *)var_s0 == 0) {
                    goto block_36;
                }
                goto loop_29;
            }
            temp_a0 = M2C_FIELD(var_s0, s32 *, 4);
            if (temp_a0 != 0) {
                func_8026E26C(temp_a0);
            }
            M2C_FIELD(var_s2, u8 *, 2) = (u8) M2C_FIELD(var_s0, u8 *, 8);
            M2C_FIELD(var_s2, u8 *, 3) = (u8) M2C_FIELD(var_s0, u8 *, 9);
            D_8007C32A = func_80228FE0(&D_8007C340, D_219F50);
            return 1;
        }
block_36:
        D_8007C32A = func_80228FE0(&D_8007C340, D_219F50);
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
