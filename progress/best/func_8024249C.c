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

s32 func_8023204C(f32, f32, M2C_UNK, s32);          /* extern */
M2C_UNK func_80242380(s32, s32, s32, s32);          /* extern */
extern s32 D_8002C0F0;
extern s8 D_8002C1BD;
extern s8 D_8002D2B8;
extern s32 D_8002D460;
extern s32 D_8002D464;
extern s32 D_8002D468;
extern s32 D_8002D46C;
extern s32 D_8002D470;
extern s32 D_8002D474;
extern M2C_UNK D_8002D478;
extern void *volatile D_8005387C;
extern void *D_80056998;
extern void *D_800569A4;
extern s32 D_8005E9F0;
extern void *D_8005EA2C;
extern M2C_UNK D_8006A99C;
extern s32 D_8006A9A0;
extern s32 D_8006A9A8;
extern s32 D_8006A9AC;
extern s32 D_80075F50;
extern u8 D_8007DB98;

typedef struct {
    f32 m0;
    f32 m4;
    s32 m8;
} Rec_func_8024249C_D_8005EA2C;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8024249C_D_8005387C;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_8024249C_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8024249C_D_80056998;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8024249C_temp_t2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_a3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_t1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_a3_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_t0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8024249C_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8024249C_temp_a2_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8024249C_temp_a3_3;

void func_8024249C(void) {
    s32 var_a0;
    void *temp_a1;
    void *temp_a2;
    
    void *temp_a3;
    void *temp_a3_3;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_v1;
    void *temp_v1_b1;
    void *cursor_next;

    if (D_8005E9F0 != 0) {
        if (D_80075F50 & 2) {
            func_80242380(2, 0, 0x45075000, *(s32 *)0x2027D0);
            D_8002C1BD = 1;
        } else if (func_8023204C((((Rec_func_8024249C_D_8005EA2C *) D_8005EA2C)->m0), (((Rec_func_8024249C_D_8005EA2C *) D_8005EA2C)->m4), 2, (((Rec_func_8024249C_D_8005EA2C *) D_8005EA2C)->m8)) != 0) {
            func_80242380(D_8006A9A8, D_8002D468, D_8002D46C, D_8002D474);
            D_8002D2B8 = 1;
        } else {
            if (D_8006A9A0 == 1) {
                var_a0 = D_8006A9A8;
              func_80242380(var_a0, D_8002D460, D_8002D464, D_8002D470);
            } else {
                var_a0 = 1;
              func_80242380(var_a0, D_8002D460, D_8002D464, D_8002D470);
            }
            D_8002D2B8 = 0;
        }
        if (!(!(D_8006A9AC & 1) && (D_8002C0F0 & 0x40)))
        {
        D_8002C1BD = 0;
        temp_v1 = D_8005387C + 8;
        temp_a3_3 = D_80056998;
        temp_a1 = temp_v1 + 8;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m0) = 0xD9FFFFFF;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m4) = 0x200005;
        D_8005387C = temp_v1;
        D_8005387C = temp_a1;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m8) = 0xE200001C;
        (((Rec_func_8024249C_temp_v1 *) temp_v1)->m4) = 0x552230;
        cursor_next = temp_v1 + 0x10;
        D_8005387C = cursor_next;
        (((Rec_func_8024249C_temp_v1 *) temp_v1)->m8) = 0xFC121824;
        (*((s32 *) (((char *) temp_a1) + 0x4))) = 0xFF33FFFF;
        D_80056998 += 8;
        (((Rec_func_8024249C_temp_a3_3 *) temp_a3_3)->m0) = 0xFC121824;
        (((Rec_func_8024249C_temp_a3_3 *) temp_a3_3)->m4) = 0xFF33FFFF;
        }
        else
        {
            if (D_8007DB98 == 0) {
                temp_a1 = D_8005387C + 8;
                (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m0) = 0xE3000A01;
                (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m4) = 0x100000;
                temp_a3 = temp_a1 + 8;
                temp_t2 = D_800569A4;
                D_800569A4 += 8;
                temp_a2 = temp_a1 + 0x10;
                (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m8) = 0xE200001C;
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m4) = 0xC8112230;
                (((Rec_func_8024249C_D_80056998 *) D_80056998)->m0) = 0xE200001C;
                (((Rec_func_8024249C_D_80056998 *) D_80056998)->m4) = 0xC8104A50;
                (((Rec_func_8024249C_temp_t2 *) temp_t2)->m0) = 0xE200001C;
                temp_t1 = temp_a1 + 0x18;
                (((Rec_func_8024249C_temp_t2 *) temp_t2)->m4) = 0xC8113078;
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m8) = 0xFC127FFF;
                (((Rec_func_8024249C_temp_a3 *) temp_a3)->m4) = -0xDC8;
                D_8005387C = temp_a1;
                D_8005387C = temp_a3;
                temp_a3 = temp_a1 + 0x20;
                temp_t0 = temp_a1 + 0x28;
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m10) = 0xF8000000;
                D_8005387C = temp_a2;
                D_8005387C = temp_t1;
                D_8005387C = temp_a3;
                D_8005387C = temp_t0;
                D_8005387C = temp_a1 + 0x30;
                D_80056998 += 8;
                (((Rec_func_8024249C_temp_a2 *) temp_a2)->m4) = (s32) ((M2C_FIELD(&D_8006A99C, u8 *, 0) << 0x18) | (M2C_FIELD(&D_8006A99C, u8 *, 1) << 0x10) | (M2C_FIELD(&D_8006A99C, u8 *, 2) << 8) | 0xFF);
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m18) = 0xDB080000;
                (((Rec_func_8024249C_temp_t1 *) temp_t1)->m4) = (s32) ((M2C_FIELD(&D_8002D478, u16 *, 2) << 0x10) | M2C_FIELD(&D_8002D478, u16 *, 6));
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m20) = 0xD9FFFFFF;
                (((Rec_func_8024249C_temp_a3_2 *) temp_a3)->m4) = 0x210005;
                (((Rec_func_8024249C_temp_a1 *) temp_a1)->m28) = 0xE7000000;
                (((Rec_func_8024249C_temp_t0 *) temp_t0)->m4) = 0;
                D_8002C1BD = 1;
                return;
            }
          D_8002C1BD = 0;
        temp_v1_b1 = D_8005387C + 8;
        temp_a3_3 = D_80056998;
        temp_a1 = temp_v1_b1 + 8;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m0) = 0xD9FFFFFF;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m4) = 0x200005;
        D_8005387C = temp_v1_b1;
        D_8005387C = temp_a1;
        (((Rec_func_8024249C_D_8005387C *) D_8005387C)->m8) = 0xE200001C;
        (((Rec_func_8024249C_temp_v1 *) temp_v1_b1)->m4) = 0x552230;
        cursor_next = temp_v1_b1 + 0x10;
        D_8005387C = cursor_next;
        (((Rec_func_8024249C_temp_v1 *) temp_v1_b1)->m8) = 0xFC121824;
        (*((s32 *) (((char *) temp_a1) + 0x4))) = 0xFF33FFFF;
        D_80056998 += 8;
        (((Rec_func_8024249C_temp_a3_3 *) temp_a3_3)->m0) = 0xFC121824;
        (((Rec_func_8024249C_temp_a3_3 *) temp_a3_3)->m4) = 0xFF33FFFF;
        }
    }
}
