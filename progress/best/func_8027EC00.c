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

void func_802403D4(void); /* matched callee */
extern M2C_UNK D_212078;
extern void *D_8006A4FC;
extern void *D_8007AFF8;

typedef struct {
    char pad0[0x24];
    M2C_UNK32 m24;
    f32 m28;
    M2C_UNK32 m2C;
} Rec_func_8027EC00_D_8006A4FC;
typedef struct {
    char pad0[0x40];
    u8 m40;
} Rec_func_8027EC00_D_8007AFF8;
typedef struct {
    char pad0[0x78];
    s32 m78;
    char pad7C[0x8];
    f32 m84;
} Rec_func_8027EC00_D_8006A510;
extern Rec_func_8027EC00_D_8006A510 D_8006A510;

s32 func_8027EC00(void) {
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp20;
    f32 sp24;
    M2C_UNK32 sp28;
    f32 temp_fv0f;
    s32 var_v0;

    sp10 = (((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m24);
    sp14 = (((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m28);
    sp18 = (((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m2C);
    sp20 = sp10;
    sp14 += M2C_FIELD((((((Rec_func_8027EC00_D_8007AFF8 *) D_8007AFF8)->m40) * 0x6C) + &D_212078), f32 *, 0x38);
    sp28 = sp18;
    sp24 = (((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m28) - *(f32 *)0x214858;
    func_802403D4();
    var_v0 = 0;
    if (D_8006A510.m78 != 0) {
        temp_fv0f = D_8006A510.m84 - M2C_FIELD((((((Rec_func_8027EC00_D_8007AFF8 *) D_8007AFF8)->m40) * 0x6C) + &D_212078), f32 *, 0x30);
        if (!((((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m28) < temp_fv0f)) {
            return 0;
        }
        (((Rec_func_8027EC00_D_8006A4FC *) D_8006A4FC)->m28) = temp_fv0f;
        var_v0 = 1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
