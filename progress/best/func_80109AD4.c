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

s32 func_80108B80(void); /* matched callee */
s32 func_80231D44(f32, f32, f32, void *); /* matched callee */
void func_802391FC(void *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_80107D8C(s32, s16, u8, s16);           /* extern */
extern s32 D_800458F0;
extern u16 D_8004DF18;
extern void *D_8005EA2C;
extern u32 D_80074BB0;
extern s32 D_80074BF4;

typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_80109AD4_arg0;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0x85];
    u8 m8C;
} Rec_func_80109AD4_D_8007DB78;
extern Rec_func_80109AD4_D_8007DB78 D_8007DB78;
typedef struct {
    u8 m0;
    char pad1[0x1];
    s16 m2;
    u8 m4;
    u8 m5;
    s16 m6;
    s16 m8;
} Rec_func_80109AD4_temp_s0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80109AD4_D_8005EA2C;

void func_80109AD4(void *arg0) {
    void *temp_s0;

    temp_s0 = (((Rec_func_80109AD4_arg0 *) arg0)->m8);
    if ((D_80074BF4 & 1) && (D_800458F0 == 0) && (D_8007DB78.m6 != 1) && (D_8007DB78.m8C != 5) && (temp_s0 != NULL) && ((((Rec_func_80109AD4_temp_s0 *) temp_s0)->m0) != 2) && ((((Rec_func_80109AD4_temp_s0 *) temp_s0)->m2) != (s16) D_8004DF18) && (func_80231D44((((Rec_func_80109AD4_D_8005EA2C *) D_8005EA2C)->m0), (((Rec_func_80109AD4_D_8005EA2C *) D_8005EA2C)->m4), (((Rec_func_80109AD4_D_8005EA2C *) D_8005EA2C)->m8), temp_s0 + 0xC) != 0)) {
        if ((((Rec_func_80109AD4_temp_s0 *) temp_s0)->m0) == 1) {
            (((Rec_func_80109AD4_temp_s0 *) temp_s0)->m0) = 2U;
            return;
        }
        if ((u32) D_80074BB0 < 0x13U) {
            return;
        }
        func_80107D8C((s32) ((f32) (((Rec_func_80109AD4_temp_s0 *) temp_s0)->m8) * *(f32 *)0x1006EC), (((Rec_func_80109AD4_temp_s0 *) temp_s0)->m2), (((Rec_func_80109AD4_temp_s0 *) temp_s0)->m4), (((Rec_func_80109AD4_temp_s0 *) temp_s0)->m6));
        if ((((Rec_func_80109AD4_temp_s0 *) temp_s0)->m5) != 0) {
            func_802391FC(arg0);
        }
    }
}
