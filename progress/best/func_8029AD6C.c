/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8022EC3C(f32);                             /* extern */
M2C_UNK func_8025DAB8(f32 *, M2C_UNK *);            /* extern */
M2C_UNK func_8025DD7C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_80296738(s32);                             /* extern */
s32 func_802968C0(s32, s32);                        /* extern */
s32 func_802973F4(void *, f32);                 /* extern */
M2C_UNK func_802A6548(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8002C63C;
extern M2C_UNK D_80075568;
extern M2C_UNK D_8007DB78;

void func_8029AD6C(void *arg0) {
    M2C_UNK *__base_D_8007DB78;
    M2C_UNK *__base_D_80075568;
    M2C_UNK *__base_D_8002C63C;
    s32 unkspB3;
    u8 sp10[0x18];
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    u8 sp44[0x30];
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    u8 sp80;
    s32 sp90;
    f32 spA0[3];
    s32 spB0;
    M2C_UNK var_a2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f20;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    s32 temp_v0;
    s32 temp_v0_2;

    do {
    temp_f7 = *(f32 *)0x215B20;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) * temp_f7);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) * temp_f7);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) * temp_f7);
    __base_D_8007DB78 = &D_8007DB78;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x54) - M2C_FIELD(__base_D_8007DB78, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f0;
    } while (0);
    if (temp_f0 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + (M2C_FIELD(arg0, f32 *, 0x30) * M2C_FIELD(__base_D_8007DB78, f32 *, 0x14)));
    __repair_rows: { M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg0, f32 *, 0x34) * M2C_FIELD(__base_D_8007DB78, f32 *, 0x14))); }
if (0) goto __repair_rows;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C) + (M2C_FIELD(arg0, f32 *, 0x38) * M2C_FIELD(__base_D_8007DB78, f32 *, 0x14)));
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0x1A) {
        if (func_802973F4(arg0, 0.57f) & 0xFF) {
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) - (M2C_FIELD(__base_D_8007DB78, f32 *, 0x14) * *(f32 *)0x215B24));
        }
        __base_D_80075568 = &D_80075568;
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(__base_D_80075568, f32 *, 0x24);
        spA0[0] = temp_f0_2;
        temp_f0_3 = (M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(__base_D_80075568, f32 *, 0x28)) - *(f32 *)0x215B28;
        spA0[1] = temp_f0_3;
        temp_f7_2 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(__base_D_80075568, f32 *, 0x2C);
        spA0[2] = temp_f7_2;
        if (((temp_f0_2 * temp_f0_2) + (temp_f0_3 * temp_f0_3) + (temp_f7_2 * temp_f7_2)) < *(f32 *)0x215B2C) {
            temp_f20 = *(f32 *)0x215B30;
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(__base_D_80075568, f32 *, 0xC) * (func_8022EC3C(temp_f20) + temp_f20)));
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (func_8022EC3C(*(f32 *)0x215B34) + *(f32 *)0x215B38));
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (M2C_FIELD(__base_D_80075568, f32 *, 0x14) * (func_8022EC3C(temp_f20) + temp_f20)));
            func_802A6548(arg0, 0x28);
        }
    } else if (func_802973F4(arg0, 0.4f) & 0xFF) {
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) - (M2C_FIELD(__base_D_8007DB78, f32 *, 0x14) * *(f32 *)0x215B3C));
    }
    if ((M2C_FIELD(arg0, s8 *, 0x73) == 0) && (M2C_FIELD(arg0, f32 *, 0x54) <= *(f32 *)0x215B40)) {
        temp_f0_4 = *(f32 *)0x215B44;
        M2C_FIELD(arg0, s8 *, 0x73) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x73) + 1);
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0_4;
        M2C_FIELD(arg0, f32 *, 0x54) = temp_f0_4;
    }
    temp_v0 = func_802968C0(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x58));
    if (temp_v0 != 0) {
        __base_D_8002C63C = &D_8002C63C;
        temp_v0_2 = func_80296738(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x6C) * 0x10) + __base_D_8002C63C), s32 *, 8));
        sp90 = temp_v0_2;
        if (temp_v0_2 != 0) {
            sp34 = M2C_FIELD(arg0, f32 *, 0);
            sp38 = M2C_FIELD(arg0, f32 *, 4);
            sp3C = M2C_FIELD(arg0, f32 *, 8);
            sp74 = temp_v0;
            sp28 = M2C_FIELD(arg0, f32 *, 0x24);
            sp2C = M2C_FIELD(arg0, f32 *, 0x28);
            sp30 = M2C_FIELD(arg0, f32 *, 0x2C);
            sp7C = 0;
            
            sp80 = 0xFF;
            sp40 = M2C_FIELD(arg0, f32 *, 0x4C);
            func_8025DAB8((sp78 = 0, &sp28), sp44);
            var_a2 = 4;
            if (M2C_FIELD(arg0, s8 *, 0x73) == 1) {
                temp_f0_5 = (M2C_FIELD(arg0, f32 *, 0x54) / M2C_FIELD(arg0, f32 *, 0x50)) * *(f32 *)0x215B48;
                temp_f7_3 = *(f32 *)0x215B4C;
                if (temp_f7_3 <= temp_f0_5) {
                    spB0 = (s32) (temp_f0_5 - temp_f7_3) | 0x80000000;
                } else {
                    spB0 = (s32) temp_f0_5;
                }
                var_a2 = 6;
                sp80 = unkspB3;
            }
            func_8025DD7C(sp10, 2, var_a2, -1);
        }
    }
}
