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
s32 func_8026F760(void); /* matched callee */
s32 func_8026FD80(f32, s32); /* matched callee */
void func_80270090(u8); /* matched callee */
void func_80270E0C(f32); /* matched callee */
s32 func_80271F88(s32, s32); /* matched callee */
void func_80272314(s16, s32); /* matched callee */
u16 func_80273800(void); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8023204C(f32, f32, void *, s32);       /* extern */
s32 func_8026F8FC(void *);                          /* extern */
M2C_UNK func_80270E5C();                            /* extern */
M2C_UNK func_80273E28();                            /* extern */
M2C_UNK func_8027CBC8();                            /* extern */
extern f32 D_8005E9E0;
extern void *D_8006A4FC;
extern f32 D_80075590;
extern void *D_8007AFF8;

typedef struct {
    char pad0[0x39];
    u8 m39;
    char pad3A[0x1];
    u8 m3B;
    char pad3C[0x60];
    s16 m9C;
    s16 m9E;
    char padA0[0xA];
    s16 mAA;
    s16 mAC;
    u16 mAE;
    char padB0[0x4];
    f32 mB4;
    char padB8[0x54];
    void *m10C;
} Rec_func_8027C270_D_8007AFF8;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    s32 m2C;
} Rec_func_8027C270_D_8006A4FC;
typedef struct {
    char pad0[0x1C];
    u16 m1C;
} Rec_func_8027C270_temp_v1_2;

void func_8027C270(void) {
    f32 temp_f2;
    s16 var_v0;
    s32 temp_s0;
    s32 temp_v1;
    u16 temp_v0;
    void *temp_v1_2;

    temp_v0 = (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAE);
    (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAE) = (u16) (temp_v0 - 1);
    if ((temp_v0 << 0x10) <= 0) {
        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAE) = 0x14U;
        func_8023204C((((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m24), (((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m28), D_8007AFF8, (((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m2C));
        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mB4) = (f32) (D_8005E9E0 - *(f32 *)0x214630);
        return;
    }
    if (func_8026F8FC(D_8007AFF8) & 0xFF) {
        temp_f2 = (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mB4);
        if (temp_f2 < (((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m28)) {
            (((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m28) = temp_f2;
        }
        func_80270E5C();
        if ((u8) (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->m3B) < 0x1AU) {
            return;
        }
        if ((((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) != 0) {
            (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = (s16) ((u16) (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) - 1);
        } else {
            temp_s0 = func_80273800() & 0xFFFF;
            if ((temp_s0 != 0) && (fabs((f64) ((((Rec_func_8027C270_D_8006A4FC *) D_8006A4FC)->m28) - D_80075590)) < *(f64 *)0x2146B8)) {
                temp_v1 = func_8026F760() & 0xFF;
                if (temp_v1 == 1) {
                    if (temp_s0 == temp_v1) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0x3C;
                    }
                    if (temp_s0 == 2) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0x32;
                    }
                    if (temp_s0 == 3) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0x28;
                    }
                    if (temp_s0 == 4) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0x1E;
                    }
                    if (temp_s0 == 5) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0x14;
                    }
                    if (temp_s0 == 6) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0xF;
                    }
                    if (temp_s0 == 7) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 0xA;
                    }
                    if (temp_s0 == 8) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 5;
                    }
                    if (temp_s0 == 9) {
                        (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAA) = 2;
                    }
                    (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->mAC) = 2;
                    var_v0 = 0x1E;
                    if ((func_80113AD0() & 0x3F) >= 0x20) {
                        var_v0 = -0x1E;
                    }
                    (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->m9E) = var_v0;
                }
            }
            (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->m9C) = 0x32;
        }
        temp_v1_2 = (((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->m10C);
        (((Rec_func_8027C270_temp_v1_2 *) temp_v1_2)->m1C) = (u16) ((((Rec_func_8027C270_temp_v1_2 *) temp_v1_2)->m1C) | 0x60);
        func_80273E28();
        func_8027CBC8();
        if ((((Rec_func_8027C270_D_8007AFF8 *) D_8007AFF8)->m39) != 0) {
            func_80270090(0xFU);
        }
    }
}
