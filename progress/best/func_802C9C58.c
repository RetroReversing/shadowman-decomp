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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

extern short D_80044EC6;
extern short D_80044FCE;
extern int D_80030E54;
s32 func_80108B30();
s32 func_80109DB4();
s32 func_8023DF7C();
s32 func_80268E6C(f32, s32, s32);       /* extern */
s32 func_802A1FCC(f32, s32 *, s32, s32); /* extern */
s32 func_802A52E4();
extern char D_80030E40[];
extern char D_80044EB0[];
extern void *D_80061A10;
extern char D_80075518[];
extern char D_80075568[];
extern s32 D_800755F8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x28, 0x2c, 0x30, 0x34, 0x38, 0x48, 0x4c], gap at: 0x3c. */
#define sp18 (*(f32 *)(sp + 0x18))
#define sp1C (*(s32 *)(sp + 0x1C))
s32 func_802C9C58(void) {
    char *__base_D_80044EB0;
    u8 sp[16];
    char *var_a2;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_fv1f;
    s32 var_s1;
    
    s32 var_v0;
s32 __repair_phase_var_v0;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s0;

    var_v0 = 0;
    var_s1 = 0;
    if (D_800755F8 == 0) {
        
        if (D_80044EC6 != 0) {
            temp_ft1 = *(f32 *)0x2185D0;
            do { __base_D_80044EB0 = D_80044EB0; } while (0);
            var_a2 = __base_D_80044EB0;
loop_3:
            temp_v1 = (*(void **)((s8 *)var_a2 + 0x1C));
            if (temp_v1 != (void *)-1) {
                temp_a1 = (*(void **)((s8 *)var_a2 + 0x24));
                if (temp_a1 != NULL) {
                    D_80061A10 = temp_v1;
                    temp_a0 = (*(void **)((s8 *)var_a2 + 0x20));
                    if (temp_a0 != NULL) {
                        if ((*(s32 *)((s8 *)temp_a0 + 0x88)) == 0) {
                            if ((*(f32 *)((s8 *)((*(s32 *)((s8 *)temp_v1 + 0x1C)) + ((*(u16 *)((s8 *)temp_a1 + 8)) + ((*(u16 *)((s8 *)temp_a1 + 8)) * 0xF))) + 4)) < temp_ft1) {
                                return 0;
                            }
                            goto block_11;
                        }
                        do { temp_v0 = (*(void **)((s8 *)var_a2 + 0x1C)); } while (0);
                        do { D_80061A10 = temp_v0; } while (0);
                        temp_v1_2 = (*(s32 *)((s8 *)temp_v0 + 0x1C)) + ((*(u16 *)((s8 *)temp_a1 + 8)) * 0x10);
                        if ((temp_v1_2 == NULL) || (temp_v0_2 = (*(void **)((s8 *)var_a2 + 0x20)), temp_fv1f = (*(f32 *)((s8 *)temp_v1_2 + 0)), temp_ft0f = (*(f32 *)((s8 *)temp_v1_2 + 4)), temp_v0_3 = temp_v0_2 + 0x34, temp_ft0 = (*(f32 *)((s8 *)temp_v1_2 + 8)), sp18 = (temp_fv1f * (*(f32 *)((s8 *)temp_v0_2 + 0x34))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 4))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_3 + 8))), (*(f32 *)((s8 *)&sp18 + 4)) = (f32) ((temp_fv1f * (*(f32 *)((s8 *)temp_v0_3 + 0xC))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 0x10))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_3 + 0x14)))), (*(f32 *)((s8 *)&sp18 + 8)) = (f32) ((temp_fv1f * (*(f32 *)((s8 *)temp_v0_3 + 0x18))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 0x1C))) + (temp_ft0 * (*(f32 *)((s8 *)temp_v0_3 + 0x20)))), var_v0 = 0, !(sp1C < temp_ft1))) {
                            goto block_11;
                        }
                        /* Duplicate return node #28. Try simplifying control flow for better match */
                        return var_v0;
                    }
block_11:
                    var_s1 += 1;
                    var_a2 += 0xC;
                    if (var_s1 >= 5) {
                        goto block_12;
                    }
                    goto loop_3;
                }
            }
            goto block_13;
        }
block_12:
block_13:
        var_s1 = 0;
        if (D_80044FCE != 0) {
            do { var_s0 = __base_D_80044EB0 + 0x108; } while (0);
            temp_fs0 = *(f32 *)0x2185D4;
            temp_fs0f = *(f32 *)0x2185D8;
for (;;)
{
            var_v0 = 1;
            if ((*(s32 *)((s8 *)var_s0 + 0x1C)) != -1) {
                temp_a1_2 = (*(void **)((s8 *)var_s0 + 0x24));
                if (temp_a1_2 != NULL) {
                    temp_a1 = temp_a1_2;
                    if (!((*(u8 *)((s8 *)temp_a1_2 + 1)) & 0x20)) {
                        var_s0 += 0xC;
                        goto block_25;
                    }
                    if (D_80030E54 & 1) {
                        func_802A52E4(1, 9);
                        func_802A52E4(1, 0xD);
                        func_802A52E4(1, 7);
                        func_802A52E4(1, 0xB);
                        var_s0 += 0xC;
block_25:
                        var_s1 += 1;
                        if (var_s1 >= 5) {
                            return 1;
                        }
                        continue;
                    }
                    if (func_80108B30(1, temp_a1) == 0) {
                        func_80268E6C(temp_fs0, 1, -0x3E8);
                        func_80109DB4(0);
                    }
                    func_802A1FCC(temp_fs0, D_80075518, 9, 0);
                    func_802A1FCC(temp_fs0, D_80075518, 0xD, 0);
                    func_802A1FCC(temp_fs0f, D_80075518, 7, 0);
                    func_802A1FCC(temp_fs0f, D_80075518, 0xB, 0);
                    func_8023DF7C(D_80075568, D_80075518, 0x12, 0xA, 0x28, 2);
                    return 1;
                }
            }
break;
}
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return var_v0;
        }
        __repair_phase_var_v0 = 1;
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return __repair_phase_var_v0;
    }
    return var_v0;
}
