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

void func_80237470();
void func_8026E26C();
s32 func_8026E2F4();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80237428();
extern s32 D_8002D2B4;
extern char D_80052770[];
extern void *D_8005E9F0;
extern s32 D_80069738;
extern s32 D_800698A0;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x70, 0x74, 0x78, 0x7c], gap at: 0x68. */
void func_8025676C(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    s32 *var_v0;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_v1;
    void *temp_s0;
    void *temp_s5;
    void *temp_v1_2;
    void *var_s1;

    temp_s5 = M2C_FIELD(arg0, s32 **, 8);
    temp_s0 = M2C_FIELD(temp_s5, s32 **, 0x6C);
    temp_v1 = M2C_FIELD(temp_s0, u32 *, 0);
    if (temp_v1 < 7U) {
        return;
    }
    if ((temp_v1 == 3) || (M2C_FIELD(temp_s0, f32 *, 0x40) > 0.0f)) {
        var_s1 = M2C_FIELD(temp_s0, s32 **, 0x2C);
        if ((M2C_FIELD(temp_s5, s8 *, 0x71) == D_8002D2B4) && (D_800698A0 == M2C_FIELD(D_8005E9F0, s32 *, 0x10)) && ((var_s1 == NULL) || (M2C_FIELD(var_s1, s32 *, 0x2C) != arg0))) {
            temp_v0 = func_80237428();
            if (temp_v0 != -1) {
                temp_f0 = *(f32 *)0x203738;
                var_s1 = D_800698A0 + (temp_v0 * 0x5C);
                M2C_FIELD(temp_s0, s32 **, 0x2C) = var_s1;
                M2C_FIELD(var_s1, s32 **, 0x2C) = arg0;
                M2C_FIELD(var_s1, f32 *, 0x18) = temp_f0;
                M2C_FIELD(var_s1, f32 *, 0x48) = temp_f0;
                M2C_FIELD(var_s1, f32 *, 0x20) = (f32) M2C_FIELD(var_s1, f32 *, 4);
                M2C_FIELD(var_s1, f32 *, 0x24) = (f32) M2C_FIELD(var_s1, f32 *, 8);
                M2C_FIELD(var_s1, f32 *, 0x28) = (f32) M2C_FIELD(var_s1, f32 *, 0xC);
                M2C_FIELD(var_s1, f32 *, 4) = (f32) M2C_FIELD(temp_s0, f32 *, 0x30);
                M2C_FIELD(var_s1, f32 *, 8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x34);
                M2C_FIELD(var_s1, s16 *, 0) = 6;
                M2C_FIELD(var_s1, f32 *, 0x14) = *(f32 *)(f32 *)0x20373C;
                M2C_FIELD(var_s1, u8 *, 0x1C) = 0xFF;
                M2C_FIELD(var_s1, u8 *, 0x1D) = 0xFF;
                M2C_FIELD(var_s1, u8 *, 0x1E) = 0xFF;
                M2C_FIELD(var_s1, f32 *, 0x10) = *(f32 *)(f32 *)0x203740;
                M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x38);
            }
        }
        if (var_s1 != NULL) {
            M2C_FIELD(var_s1, s32 *, 0x30) = (s32) (D_80069738 + 1);
            if (M2C_FIELD(temp_s0, u32 *, 0) != 3) {
                temp_f0_2 = M2C_FIELD(temp_s0, f32 *, 0x40);
                temp_f1 = *(f32 *)0x203744;
                if (temp_f1 <= temp_f0_2) {
                    M2C_FIELD(var_s1, s8 *, 0x1C) = (s8) ((s32) (temp_f0_2 - temp_f1) | 0x80000000);
                } else {
                    M2C_FIELD(var_s1, s8 *, 0x1C) = (s8) (s32) temp_f0_2;
                }
                temp_f0_3 = M2C_FIELD(temp_s0, f32 *, 0x40);
                temp_f1_2 = *(f32 *)0x203748;
                if (temp_f1_2 <= temp_f0_3) {
                    M2C_FIELD(var_s1, s8 *, 0x1D) = (s8) ((s32) (temp_f0_3 - temp_f1_2) | 0x80000000);
                } else {
                    M2C_FIELD(var_s1, s8 *, 0x1D) = (s8) (s32) temp_f0_3;
                }
                temp_f0_4 = M2C_FIELD(temp_s0, f32 *, 0x40);
                temp_f1_3 = *(f32 *)0x20374C;
                if (temp_f1_3 <= temp_f0_4) {
                    var_v1 = (s32) (temp_f0_4 - temp_f1_3) | 0x80000000;
                    var_v0 = D_80052770 + 4;
                } else {
                    var_v1 = (s32) temp_f0_4;
                    var_v0 = (s32 *)0x80050000;
                }
                M2C_FIELD(var_s1, s8 *, 0x1E) = (s8) var_v1;
                temp_f1_4 = M2C_FIELD(temp_s0, f32 *, 0x40) - (f32) *var_v0;
                M2C_FIELD(temp_s0, f32 *, 0x40) = temp_f1_4;
                if (temp_f1_4 <= 0.0f) {
                    func_80237470(M2C_FIELD(temp_s0, s32 **, 0x2C));
                    temp_v1_2 = M2C_FIELD(temp_s0, s32 **, 0x3C);
                    if (temp_v1_2 != NULL) {
                        M2C_FIELD(temp_v1_2, u16 *, 0x7E) |= 4;
                    }
                }
            }
        }
    }
}
