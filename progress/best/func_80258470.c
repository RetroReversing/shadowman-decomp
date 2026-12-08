/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80052774;
s32 func_80109318();
s32 func_80237428();
s32 func_8026E2F4();
extern s32 D_8002D4B4;
extern s32 D_80030C58;
extern char D_80052770[];
extern void *D_8005E9F0;
extern s32 D_80069738;
extern void *D_800698A0;

void func_80258470(void *arg0) {
    u32 var_a2;
    s32 var_a3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1f;
    s16 temp_s2;
    s16 temp_v1_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_6;
    void *temp_s0;
    void *temp_s1;
    void *temp_v1_4;
    void *temp_v1_5;
    void *var_a0;
    void *var_a1;
    void *var_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    temp_s1 = M2C_FIELD(temp_s0, void **, 0x6C);
    temp_v1 = M2C_FIELD(temp_s1, s32 *, 0);
    var_fv1f = 0.0f;
    switch (temp_v1) {
    case 0:
        M2C_FIELD(temp_s1, s32 *, 0xC) = (s32) M2C_FIELD(temp_s0, s16 *, 0x7A);
        M2C_FIELD(temp_s0, s16 *, 0x7A) = 0;
        var_a0 = *(s32 *)*(s32 *)((M2C_FIELD(temp_s0, s8 *, 0x71) * 4) + D_80030C58);
        M2C_FIELD(temp_s1, void **, 0x14) = NULL;
        if (var_a0 != NULL) {
            var_a3 = 0x161;
            var_a2 = 0x162;
            do {
                if ((M2C_FIELD(var_a0, s32 *, 0x18) == 2) && (((temp_v1_2 = M2C_FIELD(arg0, s16 *, 0x14), var_a1 = M2C_FIELD(var_a0, void **, 8), (temp_v1_2 == 0x160)) && (M2C_FIELD(var_a0, s16 *, 0x14) == 0x163)) || ((temp_v1_2 == 0x161) && (M2C_FIELD(var_a0, s16 *, 0x14) == 0x162))) && ((temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0x24) - M2C_FIELD(var_a1, f32 *, 0x24), temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0x2C) - M2C_FIELD(var_a1, f32 *, 0x2C), temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0), (M2C_FIELD(temp_s1, void **, 0x14) == NULL)) || (temp_fv1_2 < var_fv1f))) {
                    M2C_FIELD(temp_s1, void **, 0x14) = var_a1;
                    var_fv1f = temp_fv1_2;
                }
                var_a0 = M2C_FIELD(var_a0, void **, 0);
            } while (var_a0 != NULL);
        }
        M2C_FIELD(temp_s1, void **, 0x10) = NULL;
        M2C_FIELD(temp_s1, s32 *, 8) = 0;
        M2C_FIELD(temp_s1, s32 *, 0) = 1;
        temp_v1_3 = M2C_FIELD(temp_s1, s32 *, 0xC);
        M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s16 *, 0x14) != 0x160) * 2);
        switch (temp_v1_3) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            if (func_8026E2F4(0x76) != 0) {
                M2C_FIELD(temp_s1, s32 *, 8) = 0xFF;
                if (func_8026E2F4(0x77) != 0) {
                    temp_v1_4 = M2C_FIELD(temp_s1, void **, 0x14);
                    M2C_FIELD(temp_v1_4, u16 *, 0x7E) |= 0x400;
                    M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), s16 *, 0x78) = 1;
                    M2C_FIELD(temp_s1, s32 *, 0) = 4;
                    M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), s32 *, 0xC) = 2;
                    return;
                }
                goto state3;
            }
            return;
        case 1:
            if (func_8026E2F4(0x72) != 0) {
                M2C_FIELD(temp_s1, s32 *, 8) = 0xFF;
                if (func_8026E2F4(0x78) != 0) {
                    temp_v1_5 = M2C_FIELD(temp_s1, void **, 0x14);
                      M2C_FIELD(temp_v1_5, u16 *, 0x7E) |= 0x400;
                      M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), s16 *, 0x78) = 1;
                      M2C_FIELD(temp_s1, s32 *, 0) = 4;
                      return;
                }
                M2C_FIELD(temp_s1, s32 *, 0) = 3;
            }
            return;
        case 2:
            if ((func_8026E2F4(0x73) != 0) && (func_8026E2F4(0x74) != 0) && (func_8026E2F4(0x75) != 0)) {
                M2C_FIELD(temp_s1, s32 *, 8) = 0xFF;
                if (func_8026E2F4(0x79) != 0) {
                    temp_v1_5 = M2C_FIELD(temp_s1, void **, 0x14);
                    M2C_FIELD(temp_v1_5, u16 *, 0x7E) |= 0x400;
                    M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), s16 *, 0x78) = 1;
                    M2C_FIELD(temp_s1, s32 *, 0) = 4;
                    return;
                }
state3:
                M2C_FIELD(temp_s1, s32 *, 0) = 3;
                return;
            }
            if (func_8026E2F4(0x73) != 0) {
                M2C_FIELD(temp_s1, s32 *, 4) += 1;
            }
            if (func_8026E2F4(0x74) != 0) {
                M2C_FIELD(temp_s1, s32 *, 4) += 1;
            }
            if (func_8026E2F4(0x75) != 0) {
                M2C_FIELD(temp_s1, s32 *, 4) += 1;
                return;
            }
            break;
        }
        break;
    case 1:                                         /* switch 1 */
        temp_s2 = M2C_FIELD(temp_s0, s16 *, 0x7A);
        if (temp_s2 == 3) {
            if ((u32) (D_8002D4B4 - 1) < 3U) {
                M2C_FIELD(temp_s1, s32 *, 4) += 1;
                func_80109318(0x1BF, temp_s0 + 0x24, 0);
                if (M2C_FIELD(temp_s1, s32 *, 4) == temp_s2) {
                    M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x68), s32 *, 0xC) = 2;
                    M2C_FIELD(temp_s1, s32 *, 0) = 2;
                }
            }
            M2C_FIELD(temp_s0, s16 *, 0x7A) = 0;
            return;
        }
        break;
    case 2:
    case 3:
    case 4:
        var_s0 = M2C_FIELD(temp_s1, void **, 0x10);
        if ((M2C_FIELD(temp_s0, s8 *, 0x71) == *(s32 *)0x8002D2B4) && (D_800698A0 == M2C_FIELD(D_8005E9F0, s32 *, 0x10)) && ((var_s0 == NULL) || (M2C_FIELD(var_s0, s32 *, 0x2C) != arg0))) {
            temp_v0 = func_80237428();
            if (temp_v0 != -1) {
                temp_fv0_2 = *(f32 *)0x203820;
                var_s0 = D_800698A0 + (temp_v0 * 0x5C);
                M2C_FIELD(temp_s1, void **, 0x10) = var_s0;
                M2C_FIELD(var_s0, void **, 0x2C) = arg0;
                M2C_FIELD(var_s0, f32 *, 0x18) = temp_fv0_2;
                M2C_FIELD(var_s0, f32 *, 0x48) = temp_fv0_2;
                M2C_FIELD(var_s0, f32 *, 0x20) = (f32) M2C_FIELD(var_s0, f32 *, 4);
                M2C_FIELD(var_s0, f32 *, 0x24) = (f32) M2C_FIELD(var_s0, f32 *, 8);
                M2C_FIELD(var_s0, f32 *, 0x28) = (f32) M2C_FIELD(var_s0, f32 *, 0xC);
                do { do { M2C_FIELD(var_s0, f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), f32 *, 0x24);
                M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), f32 *, 0x28) + *(f32 *)0x203824); } while (0); } while (0);
                M2C_FIELD(var_s0, s16 *, 0) = 6;
                M2C_FIELD(var_s0, f32 *, 0x10) = *(f32 *)0x20382C;
                M2C_FIELD(var_s0, f32 *, 0x14) = *(f32 *)0x203828;
                M2C_FIELD(var_s0, s8 *, 0x1C) = 0;
                M2C_FIELD(var_s0, u8 *, 0x1D) = 0xFF;
                M2C_FIELD(var_s0, s8 *, 0x1E) = 0;
                M2C_FIELD(var_s0, f32 *, 0xC) = (f32) M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x14), f32 *, 0x2C);
            }
        }
        if (var_s0 != NULL) {
            M2C_FIELD(var_s0, s32 *, 0x30) = (s32) (D_80069738 + 1);
            if (M2C_FIELD(temp_s1, s32 *, 0) == 2) {
                temp_v1_6 = M2C_FIELD(temp_s1, s32 *, 8) + D_80052774;
                M2C_FIELD(temp_s1, s32 *, 8) = temp_v1_6;
                if (temp_v1_6 >= 0x100) {
                    M2C_FIELD(temp_s1, s32 *, 8) = 0xFF;
                    M2C_FIELD(temp_s1, s32 *, 0) = 3;
                }
                M2C_FIELD(var_s0, u8 *, 0x1D) = (u8) M2C_FIELD(temp_s1, u8 *, 0xB);
            }
        }
        break;
    }
}

