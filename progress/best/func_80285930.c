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

void func_80108AAC(s16, s32, s32); /* matched callee */
u32 func_80113AD0(void); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
void func_802D2180(s32); /* matched callee */
s32 func_80108B30();                                /* extern */
M2C_UNK func_8023DF7C(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 D_80033CE0;
extern s32 D_800458F0;
extern s32 D_8006A4FC;
extern void *D_8007AF84;
extern void *D_8007AFF8;

typedef struct {
    char pad0[0x18];
    s32 m18;
    f32 m1C;
    s32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x34];
    void *m64;
} Rec_func_80285930_D_8006A4FC;
typedef struct {
    char pad0[0x4];
    s16 m4;
} Rec_func_80285930_D_8007AF84;
typedef struct {
    char pad0[0x80];
    f32 m80;
    char pad84[0x18];
    s16 m9C;
    char pad9E[0x6E];
    s32 m10C;
} Rec_func_80285930_D_8007AFF8;
typedef struct {
    char pad0[0x1C];
    u16 m1C;
} Rec_func_80285930_temp_v1;

void func_80285930(void) {
    f32 temp_f20;
    s16 var_a0;
    s16 var_v0;
    s32 temp_v0;
    void **var_v0_2;
    void *temp_v1;

    if (D_800458F0 == 1) {
        func_802D2180(D_8006A4FC);
    }
    if (D_800458F0 == 0) {
        if (D_80033CE0 != 0) {
            M2C_FIELD((((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xC) = 0;
            M2C_FIELD((((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xE) = 0;
            D_80033CE0 = 0;
            M2C_FIELD((((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0x10) = 0;
        }
        temp_f20 = *(f32 *)0x214EC0;
        (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m1C) = temp_f20;
        if (func_8026E2F4(0x20) != 0) {
            if ((((Rec_func_80285930_D_8007AF84 *) D_8007AF84)->m4) != 3) {
                func_8023DF7C(D_8006A4FC, (((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m10C), 3, 0, 0, 2);
            }
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m24) = *(f32 *)(f32 *)0x214EC4;
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m28) = *(f32 *)(f32 *)0x214EC8;
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m2C) = *(f32 *)(f32 *)0x214ECC;
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m18) = 0;
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m1C) = temp_f20;
            (((Rec_func_80285930_D_8006A4FC *) D_8006A4FC)->m20) = 0;
            return;
        }
        if ((((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m9C) > 0) {
            if (func_80108B30() == 0) {
                var_v0 = (u16) (((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m9C) - 1;
                goto block_20;
            }
            goto block_21;
        }
        var_v0_2 = &D_8007AFF8;
        if ((((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m80) < *(f32 *)0x214ED0) {
            if (func_8026E2F4(0x1A) != 0) {
                (((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m9C) = 0x1F4;
                var_v0_2 = &D_8007AFF8;
                if (func_8026E2F4(0x10) == 0) {
                    temp_v0 = func_80113AD0() % 2;
                    var_a0 = 6;
                    if (temp_v0 != 0) {
                        var_v0_2 = &D_8007AFF8;
                        if (temp_v0 == 1) {
                            var_a0 = 7;
                            goto block_18;
                        }
                    } else {
block_18:
                        func_80108AAC(var_a0, 0x3F, 0x7FFF);
                        var_v0_2 = (void **)0x80080000;
                    }
                }
            } else {
                goto block_21;
            }
        }
        goto block_22;
    }
    D_80033CE0 = 1;
    var_v0 = 0x1F4;
block_20:
    (((Rec_func_80285930_D_8007AFF8 *) D_8007AFF8)->m9C) = var_v0;
block_21:
    var_v0_2 = &D_8007AFF8;
block_22:
    temp_v1 = *var_v0_2;
    if ((((Rec_func_80285930_temp_v1 *) temp_v1)->m1C) != 0) {
        (((Rec_func_80285930_temp_v1 *) temp_v1)->m1C) = 0U;
        if (func_80108B30() == 0) {
            func_80108AAC(8, 0x3F, 0x7FFF);
        }
    }
}
