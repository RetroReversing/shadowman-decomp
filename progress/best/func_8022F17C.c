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

extern int D_80075F50;
u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_8022C730();
u8 *func_802304E0();
s32 func_8023B8B8();
s32 func_802BFAE8(f32);                             /* extern */
s32 func_802BFBB0();
extern s32 D_8002D250;
extern s32 D_80030E54;
extern s32 D_8004563C;
extern char D_8004AE38[];
extern s32 D_80074BB0;
extern char D_80075560[];
extern char D_800755CC[];
extern char D_80075F20[];
extern u8 D_8007BD98;
extern u8 D_8007DC04;
extern s32 jtbl_202158;

s32 func_8022F17C(s32 arg0) {
    s32 var_a1;
    s32 var_a2;
    s32 var_s2;
    s32 temp_a0;
    s32 var_v0;
    u32 temp_v1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_s0;
    void *temp_v1_2;

    var_v0 = 5;
    if (D_8007DC04 != 5) {
        var_v0 = D_80074BB0 < 0xD;
        if (D_80074BB0 != 0xC) {
            var_v0 = 9;
            if (var_v0 == 0) {
                var_v0 = 0xE;
            }
            temp_a0 = arg0 & 0xFF;
            if (D_80074BB0 != var_v0) {
                var_v0 = temp_a0 < 2;
                if (var_v0 != 0) {
                    var_v0 = (s32) &D_8004563C;
                    if (temp_a0 >= 0) {
                        var_v0 = *(s32 *)(s32) &D_8004563C < 2;
                        if (var_v0 != 0) {
                            var_v0 = (s32) &D_8007BD98;
                            if (D_8002D250 == 0) {
                                D_8002D250 = 1;
                                if (*(s32 *)(s32) &D_8007BD98 == 0) {
                                    var_a1 = 0x84;
                                    var_s2 = 0x17;
                                    var_a2 = 0x85;
                                    goto block_20;
                                }
                                var_a1 = 0x86;
                                var_s2 = 0x18;
                                temp_v1 = D_80030E54 - 1;
                                var_a2 = 0x87;
                                if (temp_v1 < 0xFU) {
                                    return *(s32 *)((temp_v1 * 4) + &jtbl_202158);
                                }
block_20:
                                func_8023B8B8(D_8004AE38, var_a1, var_a2, D_800755CC, D_80075560, 0x8202);
                                temp_v0 = func_802304E0(0x4000);
                                temp_s0 = D_800755CC - 0x64;
                                M2C_FIELD(temp_s0, u8 **, 0x80) = temp_v0;
                                func_8022C730(var_s2, temp_v0, 1);
                                temp_v0_2 = func_802304E0(M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x64), u16 *, 0x3A) * 8);
                                temp_v1_2 = M2C_FIELD(temp_s0, s32 **, 0x64);
                                M2C_FIELD(D_80075560, u8 **, 4) = temp_v0_2;
                                memcpy(temp_v0_2, M2C_FIELD(temp_v1_2, u8 **, 0x28), M2C_FIELD(temp_v1_2, u16 *, 0x3A) * 8);
                                if (D_80075F50 & 4) {
                                    func_802BFBB0(M2C_FIELD(temp_s0, s32 **, 0x64), 0x3F000000);
                                }
                                var_v0 = D_80075F50 & 0x400;
                                if (var_v0 != 0) {
                                    var_v0 = func_802BFAE8(*(f32 *)0x202194);
                                }
                                /* Duplicate return node #24. Try simplifying control flow for better match */
                                return var_v0;
                            }
                        }
                    }
                }
            }
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
