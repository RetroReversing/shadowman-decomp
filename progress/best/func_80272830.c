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

u32 func_80113AD0();
s32 func_8021DD0C();
void func_80239398();
void * func_8023A1D0();
char * func_8023C3E0();
void func_8023DCBC();
s32 func_80261418();
int func_80268AF8();
s32 func_8026E2F4();
void func_80274A3C();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 *func_801043F8();
s32 func_8023B094();
s32 func_8023B104();
u16 *func_8023CA10();
s32 func_8023CD3C();
s32 func_8023CEE0();
s32 func_8023DF7C();
s32 func_8023E7C4();
s32 func_8026E0BC();
s32 func_8026E698();
s32 func_8026ED38();
s32 func_802BA2CC();
s32 func_802D2EA4();
extern char D_212038[];
extern char D_212078[];
extern char D_276424[];
extern s32 D_8002C0F0;
extern u16 D_80030C52;
extern char D_8004ADF8[];
extern char D_8004EC90[];
extern s32 D_8005EA0C;
extern u8 D_8005EA0F;
extern s32 D_80074BB0;
extern s32 *D_8007AFB0;
extern char D_8007B018[];
extern u8 D_8007B0A8;
extern s32 jtbl_214010;

s32 *func_80272830(void *arg0, void *arg1, u8 arg2, u8 arg3, u16 *arg4, u8 arg5) {
    s32 unset_v0;
    u8 sp28;
    s32 *sp2C;
    s32 (*temp_v0_6)(s8 *);
    s32 *temp_a0_4;
    s32 *temp_s3;
    s32 *temp_s5;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *var_v0;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0_2;
    s8 *temp_v0;
    u16 *temp_v0_4;
    u16 temp_a0_2;
    u16 temp_v0_5;
    void *temp_s2;

    sp28 = arg2;
    D_8007B0A8 = 0;
    if (((arg2 & 0xFF) == 8) && (D_80074BB0 == 0x12)) {
        sp28 = 0x33;
    }
    var_v0_2 = sp28 < 0x3EU;
    if (sp28 == 0x24) {
        if (((arg3 & 0xFF) != 0xB) || (var_v0 = NULL, (func_8026E2F4(0x8C) == 0))) {
            var_v0_2 = sp28 < 0x3EU;
            goto block_7;
        }
        /* Duplicate return node #53. Try simplifying control flow for better match */
        return var_v0;
    }
block_7:
    if (var_v0_2 != 0) {
        return *(s32 *)((sp28 * 4) + &jtbl_214010);
    }
    temp_s0 = (arg3 >> 0x14) & 0x7FF;
    if ((temp_s0 == 0) || (temp_s0 & (1 << ((func_80268AF8(3) / 100) / 10))) || (var_v0 = NULL, ((D_8002C0F0 & 0x1000) != 0))) {
        temp_v0 = func_8023C3E0();
        M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 8);
        if (sp28 == 0x1D) {
            func_802D2EA4(temp_v0);
        }
        temp_s2 = (sp28 * 0x6C) + D_212078;
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_v0, s32 **, 0x64) = func_8023A1D0(M2C_FIELD(temp_s2, s32 *, 0x4C), (s32) M2C_FIELD(temp_s2, s16 *, 0x50));
        temp_a0 = M2C_FIELD(temp_s2, s32 *, 0x54);
        M2C_FIELD(temp_v0, s32 *, 0x80) = func_8021DD0C(M2C_FIELD(temp_s2, s32 *, 0x4C), M2C_FIELD(temp_s2, s16 *, 0x52));
        M2C_FIELD(temp_v0, s32 *, 0x68) = 0;
        M2C_FIELD(temp_v0, s32 **, 0x6C) = NULL;
        M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x10) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x14) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x30) = *(f32 *)(f32 *)0x214108;
        M2C_FIELD(temp_v0, s32 *, 8) = 0;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(temp_v0, s32 *, 0) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x72) = (u16) D_80030C52;
        if (temp_a0 != 0) {
            M2C_FIELD(temp_v0, s32 *, 0x68) = func_8023B104(temp_a0);
        }
        temp_v0_2 = func_801043F8(0x118, 2, 0);
        D_8007AFB0 = temp_v0_2;
        sp2C = temp_v0_2;
        M2C_FIELD(temp_v0_2, s32 *, 0) = M2C_FIELD(temp_v0, s32 *, 0x24);
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) M2C_FIELD(temp_v0, s32 *, 0x28);
        M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) M2C_FIELD(temp_v0, s32 *, 0x2C);
        temp_s5 = M2C_FIELD(temp_s2, s32 **, 0x58);
        M2C_FIELD(temp_v0_2, u8 *, 0x40) = sp28;
        M2C_FIELD(D_8007AFB0, u8 *, 0x3F) = (u8) D_8007B0A8;
        M2C_FIELD(D_8007AFB0, s32 *, 0x110) = 0;
        M2C_FIELD(D_8007AFB0, f32 *, 0x6C) = *(f32 *)(f32 *)0x21410C;
        M2C_FIELD(D_8007AFB0, s8 *, 0x3C) = 2;
        M2C_FIELD(D_8007AFB0, u16 *, 0x16) = -1U;
        M2C_FIELD(D_8007AFB0, s16 *, 0x20) = -1;
        M2C_FIELD(D_8007AFB0, s16 *, 0x22) = -1;
        M2C_FIELD(D_8007AFB0, s16 *, 0x24) = -2;
        M2C_FIELD(D_8007AFB0, s32 *, 0x34) = -1;
        M2C_FIELD(D_8007AFB0, u8 *, 0x41) = (u8) M2C_FIELD(temp_s2, u8 *, 0x48);
        M2C_FIELD(D_8007AFB0, u16 *, 0x5A) = (u16) M2C_FIELD(temp_s2, u16 *, 4);
        if (temp_s5 != NULL) {
            temp_s3 = (M2C_FIELD(temp_s2, s16 *, 0x68) * 4) + D_8007B018;
            if (*temp_s3 == 0) {
                *temp_s3 = func_8026ED38(D_8004ADF8, (s16) ((u16) M2C_FIELD(temp_s2, s16 *, 0x68) + 0x36));
                func_8026E0BC(D_8004ADF8, M2C_FIELD(temp_s2, s16 *, 0x66), *temp_s3, *(s32 *)(sp28 + D_212038), temp_s5);
            }
            func_8023DCBC(temp_s5);
            temp_v0_3 = func_801043F8(0x50, 2, 0);
            M2C_FIELD(D_8007AFB0, s32 **, 0x10C) = temp_v0_3;
            M2C_FIELD(temp_v0_3, s32 **, 0x34) = temp_s5;
            M2C_FIELD(temp_v0_3, s16 *, 4) = -1;
            M2C_FIELD(temp_v0_3, s16 *, 2) = -1;
            M2C_FIELD(temp_v0_3, s16 *, 0) = -1;
            M2C_FIELD(temp_v0_3, s16 *, 0x18) = 0;
            M2C_FIELD(temp_v0_3, s16 *, 0x1A) = 0;
            M2C_FIELD(temp_v0_3, s16 *, 0x1C) = 0;
            M2C_FIELD(temp_v0_3, s16 *, 0x22) = -1;
            M2C_FIELD(temp_v0_3, s16 *, 0x20) = -1;
            M2C_FIELD(temp_v0_3, s16 *, 0x1E) = -1;
            M2C_FIELD(temp_v0_3, s32 *, 0x30) = (s32) *temp_s3;
            temp_v0_4 = func_8023CA10(M2C_FIELD(temp_s2, s32 *, 0x4C), M2C_FIELD(temp_s2, s16 *, 0x64));
            M2C_FIELD(temp_v0_3, u16 **, 0x48) = temp_v0_4;
            func_8023CD3C(temp_v0_4, M2C_FIELD(temp_v0, s32 **, 0x64));
            temp_v0_5 = *M2C_FIELD(temp_v0_3, u16 **, 0x48);
            M2C_FIELD(temp_v0_3, u16 *, 0x3E) = temp_v0_5;
            M2C_FIELD(temp_v0_3, s32 **, 0x40) = func_801043F8((s32) (temp_v0_5 << 0x10) >> 0xA, 2, 0);
            func_8023DF7C(temp_v0, temp_v0_3, 0, 0x14, 0, 2);
            func_8023B094(temp_v0);
            func_8023CEE0(temp_v0, temp_v0_3);
            func_8023E7C4(temp_v0_3, temp_v0);
            M2C_FIELD(temp_v0, s32 *, 0) = (s32) M2C_FIELD(temp_v0, s32 *, 0x24);
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) M2C_FIELD(temp_v0, s32 *, 0x28);
            M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(temp_v0, s32 *, 0x2C);
        }
        M2C_FIELD(D_8007AFB0, s8 *, 0x3B) = 1;
        if ((s32) arg3 < 0) {
            M2C_FIELD(D_8007AFB0, s32 *, 0x48) |= 0x800;
        }
        if (arg4 == NULL) {
            M2C_FIELD(D_8007AFB0, u16 **, 0xC) = NULL;
            M2C_FIELD(D_8007AFB0, u16 **, 0x10) = NULL;
        } else {
            M2C_FIELD(D_8007AFB0, u16 **, 0xC) = arg4;
            M2C_FIELD(D_8007AFB0, u16 **, 0x10) = arg4;
            temp_a0_2 = *arg4;
            M2C_FIELD(D_8007AFB0, u16 **, 0x10) = (u16 *) (arg4 + 2);
            M2C_FIELD(D_8007AFB0, s8 *, 0x3C) = 3;
            M2C_FIELD(D_8007AFB0, u16 *, 0x16) = temp_a0_2;
            M2C_FIELD(D_8007AFB0, u16 *, 0x18) = temp_a0_2;
            M2C_FIELD(D_8007AFB0, u16 *, 0x1A) = temp_a0_2;
        }
        M2C_FIELD(D_8007AFB0, s8 *, 0x51) = 3;
        M2C_FIELD(D_8007AFB0, s8 *, 0x53) = (s8) (func_80113AD0() % 10);
        M2C_FIELD(D_8007AFB0, u8 *, 0x40) = sp28;
        temp_a2 = M2C_FIELD(D_8007AFB0, s32 *, 0x48);
        M2C_FIELD(D_8007AFB0, s32 *, 0x44) |= 0x08000102;
        M2C_FIELD(D_8007AFB0, s32 *, 0x48) = (s32) (temp_a2 | 0x40);
        if (arg3 & 0x80000) {
            M2C_FIELD(D_8007AFB0, s32 *, 0x48) = (s32) (temp_a2 | 0xC0);
            M2C_FIELD(D_8007AFB0, s32 *, 0x44) = (s32) (((M2C_FIELD(D_8007AFB0, s32 *, 0x44) & ~2) | 0x10) & 0xF7FFFFFF);
        }
        M2C_FIELD(D_8007AFB0, u8 *, 0x38) = arg3;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x7E) = 0xC;
        M2C_FIELD(temp_v0, s32 **, 0x6C) = (s32 *) D_8007AFB0;
        M2C_FIELD(temp_v0, u8 *, 0x71) = (u8) D_8005EA0F;
        if (sp28 != 0x1E) {
            if ((s32) sp28 < 0x1F) {
                if (sp28 != 0) {
                    var_s0 = -1;
                    if (sp28 != 7) {

                    } else {
                        var_s0 = 4;
                    }
                } else {
                    var_s0 = 3;
                }
            } else if (sp28 != 0x2C) {
                if ((s32) sp28 < 0x2D) {
                    var_s0 = -1;
                    if (sp28 != 0x1F) {

                    } else {
                        var_s0 = 2;
                    }
                } else {
                    var_s0 = -1;
                    if (sp28 != 0x3D) {

                    } else {
                        var_s0 = 1;
                    }
                }
            } else {
                var_s0 = 0;
            }
        } else {
            var_s0 = 5;
        }
        func_80239398(*(s32 *)((D_8005EA0C * 4) + func_80261418()), (s32) temp_v0, (s32) sp28, (s32) &D_276424, 1);
        temp_a0_3 = unset_v0;
        M2C_FIELD(temp_v0, s32 *, 0x88) = temp_a0_3;
        if (var_s0 != -1) {
            *(s32 *)((var_s0 * 4) + D_8004EC90) = temp_a0_3;
        }
        temp_v0_6 = M2C_FIELD(((sp28 * 0x6C) + D_212078), s32 (**)(s8 *), 0x5C);
        if (temp_v0_6 != NULL) {
            temp_v0_6(temp_v0);
        }
        if (func_8026E698(arg0) == 0x7F) {
            temp_a0_4 = M2C_FIELD(temp_v0, s32 **, 0x6C);
            D_8007AFB0 = temp_a0_4;
            func_80274A3C(temp_a0_4);
        }
        M2C_FIELD(temp_v0, s16 *, 0x78) = -1;
        func_8023B094(temp_v0);
        func_802BA2CC(sp2C, temp_v0);
        var_v0 = sp2C;
    }
    return var_v0;
}
