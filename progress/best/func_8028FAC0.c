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

u32 func_80113AD0(void); /* matched callee */
void func_80270090(u8); /* matched callee */
void func_80270E0C(f32); /* matched callee */
s32 func_80272144(f32, u8); /* matched callee */
void func_8029045C(void); /* matched callee */
M2C_UNK func_80109318(s16, void *, M2C_UNK);        /* extern */
f32 func_802701A4(f32, f32, s32, s32, f32, f32, f32); /* extern */
M2C_UNK func_80270E5C();                            /* extern */
M2C_UNK func_802745C4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802776D8(u8);                          /* extern */
s32 func_8029001C();                                /* extern */
M2C_UNK func_80290098(f32);                         /* extern */
M2C_UNK func_80290320();                            /* extern */
extern void *D_8006A4FC;
extern void *D_8007AFF8;

typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_8028FAC0_D_80075568;
extern Rec_func_8028FAC0_D_80075568 D_80075568;

void func_8028FAC0(void) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f12;
    f32 var_f2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 var_a0;
    s16 var_v0;
    s32 var_condition_bit;
    u16 temp_v0;
    u16 temp_v0_2;
    u8 temp_v1;
    void **var_v0_2;
    void *var_a1;

    M2C_FIELD(D_8006A4FC, s32 *, 0x10) = 0;
    temp_f0 = M2C_FIELD(D_8007AFF8, f32 *, 0xD4) - *(f32 *)0x215610;
    M2C_FIELD(D_8007AFF8, f32 *, 0xD4) = temp_f0;
    if (temp_f0 <= 0.0f) {
        if (M2C_FIELD(D_8007AFF8, u8 *, 0x38) == 1) {
            M2C_FIELD(D_8007AFF8, f32 *, 0xD4) = (f32) ((func_80113AD0() % 63) + 0x3F);
        }
        temp_f5 = *(f32 *)0x215614;
        temp_f0_2 = M2C_FIELD(D_8007AFF8, f32 *, 0xD4);
        var_condition_bit = temp_f5 < temp_f0_2;
        if (!(temp_f5 < temp_f0_2)) {
            if (M2C_FIELD(D_8007AFF8, u8 *, 0x38) == 1) {
                var_condition_bit = temp_f5 < temp_f0_2;
                goto block_6;
            }
        } else {
block_6:
            var_a0 = 0xB1;
            if (var_condition_bit) {
                var_a1 = D_8006A4FC + 0x24;
            } else {
                var_a1 = D_8006A4FC + 0x24;
                var_a0 = (func_80113AD0() % 3) + 0x8E;
            }
            func_80109318(var_a0, var_a1, 0);
        }
    }
    temp_v0 = M2C_FIELD(D_8007AFF8, u16 *, 0x98);
    if (temp_v0 != 0) {
        M2C_FIELD(D_8007AFF8, u16 *, 0x98) = (u16) (temp_v0 - 1);
    }
    func_80270E5C();
    temp_v1 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
    if (temp_v1 != 1) {
        if ((s32) temp_v1 >= 2) {
            if (temp_v1 != 2) {
                if (temp_v1 != 0x14) {
                    return;
                }
                M2C_FIELD(D_8007AFF8, f32 *, 0x70) = (f32) D_80075568.m24;
                var_f2 = M2C_FIELD(D_8007AFF8, f32 *, 0x84) + *(f32 *)0x21561C;
                M2C_FIELD(D_8007AFF8, f32 *, 0x74) = (f32) D_80075568.m28;
                M2C_FIELD(D_8007AFF8, f32 *, 0x78) = (f32) D_80075568.m2C;
                if (var_f2 < 0.0f) {
                    var_f2 += *(f32 *)0x215620;
                }
                temp_f0_3 = *(f32 *)0x215624;
                if (temp_f0_3 < var_f2) {
                    var_f2 -= temp_f0_3;
                }
                M2C_FIELD(D_8006A4FC, f32 *, 0x1C) = var_f2;
                func_802776D8(M2C_FIELD(D_8007AFF8, u8 *, 0x3B));
                M2C_FIELD(D_8007AFF8, s16 *, 0xAC) = 0x32;
                M2C_FIELD(D_8007AFF8, s16 *, 0xAA) = 0xFA;
                M2C_FIELD(D_8007AFF8, u16 *, 0xA0) = 0xC8U;
                M2C_FIELD(D_8007AFF8, f32 *, 0xD4) = (f32) (func_80113AD0() & 0xF);
                func_80270090(2U);
                return;
            }
            if (M2C_FIELD(D_8007AFF8, s16 *, 0xAC) != 0) {
                M2C_FIELD(D_8007AFF8, s16 *, 0xAC) = (s16) ((u16) M2C_FIELD(D_8007AFF8, s16 *, 0xAC) - 1);
                func_80270E0C((f32) M2C_FIELD(D_8007AFF8, s8 *, 0x9D));
            }
            if (M2C_FIELD(D_8007AFF8, s16 *, 0xA4) != 0) {
                var_f0 = *(f32 *)0x215628;
                M2C_FIELD(D_8007AFF8, s16 *, 0xA4) = (s16) ((u16) M2C_FIELD(D_8007AFF8, s16 *, 0xA4) - 1);
                goto block_39;
            }
            M2C_FIELD(D_8006A4FC, s32 *, 0x10) = 0;
            if (M2C_FIELD(D_8007AFF8, s16 *, 0xA6) != 0) {
                temp_v0_2 = M2C_FIELD(D_8007AFF8, u16 *, 0xA8) - 1;
                M2C_FIELD(D_8007AFF8, u16 *, 0xA8) = temp_v0_2;
                if (temp_v0_2 & 0x8000) {
                    var_f0 = *(f32 *)0x21562C;
                    M2C_FIELD(D_8007AFF8, s16 *, 0xA6) = (s16) ((u16) M2C_FIELD(D_8007AFF8, s16 *, 0xA6) - 1);
block_39:
                    M2C_FIELD(D_8006A4FC, f32 *, 0x10) = var_f0;
                }
            }
            if ((s32) M2C_FIELD(D_8007AFF8, s16 *, 0xA4) == 0) {
                temp_v0_3 = (func_80113AD0() & 0xF) + 0xF;
                M2C_FIELD(D_8007AFF8, s16 *, 0xA4) = temp_v0_3;
                M2C_FIELD(D_8007AFF8, s16 *, 0xA6) = temp_v0_3;
                M2C_FIELD(D_8007AFF8, u16 *, 0xA8) = (u16) (func_80113AD0() & 0x1E);
            }
            M2C_FIELD(D_8007AFF8, u16 *, 0xA0) = (u16) (M2C_FIELD(D_8007AFF8, u16 *, 0xA0) - 1);
            temp_v0_4 = (u16) M2C_FIELD(D_8007AFF8, s16 *, 0xAA) - 1;
            if (M2C_FIELD(D_8007AFF8, s16 *, 0xAA) != 0) {
                M2C_FIELD(D_8007AFF8, s16 *, 0xAA) = temp_v0_4;
                if ((temp_v0_4 << 0x10) <= 0) {
                    M2C_FIELD(D_8007AFF8, s16 *, 0xAA) = (s16) (func_80113AD0() & 0x16);
                    M2C_FIELD(D_8007AFF8, s16 *, 0xAC) = (s16) (func_80113AD0() & 0x16);
                    if ((func_80113AD0() % 100) >= 0x33) {
                        var_v0 = (func_80113AD0() & 7) + 7;
                    } else {
                        var_v0 = -((func_80113AD0() & 7) + 7);
                    }
                    M2C_FIELD(D_8007AFF8, s16 *, 0x9C) = var_v0;
                }
            }
            if ((func_802701A4(M2C_FIELD(D_8007AFF8, f32 *, 0xC8), M2C_FIELD(D_8007AFF8, f32 *, 0xCC), M2C_FIELD(D_8007AFF8, s32 *, 0xD0), M2C_FIELD(D_8006A4FC, s32 *, 0x24), M2C_FIELD(D_8006A4FC, f32 *, 0x28), M2C_FIELD(D_8006A4FC, f32 *, 0x2C), *(f32 *)0x215630) != *(f32 *)0x215634) || (var_v0_2 = &D_8007AFF8, ((s16) M2C_FIELD(D_8007AFF8, u16 *, 0xA0) <= 0))) {
                M2C_FIELD(D_8007AFF8, u8 *, 0x38) = 0U;
                if (M2C_FIELD(D_8007AFF8, u16 *, 0x90) == 0) {
                    func_80290320();
                    var_v0_2 = (void **)0x80080000;
                } else {
                    func_8029045C();
                    var_v0_2 = &D_8007AFF8;
                }
            }
            var_f12 = *(f32 *)0x215638;
            if (M2C_FIELD(*var_v0_2, u8 *, 0x38) == 1) {
                var_f12 = *(f32 *)0x21563C;
            }
            func_80290098(var_f12);
            M2C_FIELD(D_8007AFF8, s16 *, 0x9A) = 0;
        } else {
            if (temp_v1 != 0) {
                return;
            }
            func_802745C4(-1, -1, -1, 0);
        }
    } else {
        if (M2C_FIELD(D_8007AFF8, u8 *, 0x38) == temp_v1) {
            if ((func_80272144(*(f32 *)0x215618, 1U) & 0xFF) && !(func_8029001C() & 0xFF)) {
                func_80270090(0x14U);
                return;
            }
            return;
        }
        func_80270090(2U);
    }
}
