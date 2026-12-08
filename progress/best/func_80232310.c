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

void func_80225D28(void); /* matched callee */
M2C_UNK func_80226BCC();                            /* extern */
M2C_UNK func_80232414(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_80237708();                            /* extern */
M2C_UNK func_80237750();                            /* extern */
M2C_UNK func_80237884(void *, void *);              /* extern */
extern s32 D_8002C0F0;
extern s32 D_8002C1B0;
extern s16 D_8005E904;
extern s32 D_8005E9BC;
extern void *D_8005E9EC;
extern s32 D_8005E9F0;
extern void *D_8005EA2C;
extern void *D_80061A10;

typedef struct {
    char pad0[0x64];
    void *m64;
    char pad68[0x4];
    s32 m6C;
    char pad70[0x10];
    s32 m80;
} Rec_func_80232310_arg0;
typedef struct {
    char pad0[0x3E];
    u8 m3E;
} Rec_func_80232310_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80232310_D_8005E9B0;
extern Rec_func_80232310_D_8005E9B0 D_8005E9B0;
typedef struct {
    char pad0[0x30];
    s32 m30;
    s32 m34;
    s32 m38;
} Rec_func_80232310_D_8005EA2C;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_func_80232310_D_80061A10;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80232310_D_8005E8F8;
extern Rec_func_80232310_D_8005E8F8 D_8005E8F8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80232310_D_8005EA30;
extern Rec_func_80232310_D_8005EA30 D_8005EA30;

void func_80232310(void *arg0) {
    void *temp_a0;

    if (D_8002C0F0 & 8) {
        D_8005E9EC = arg0;
        temp_a0 = (((Rec_func_80232310_arg0 *) arg0)->m64);
        D_8005E9F0 = (((Rec_func_80232310_arg0 *) arg0)->m6C);
        D_80061A10 = temp_a0;
        D_8002C1B0 = (((Rec_func_80232310_arg0 *) arg0)->m80);
        if ((((Rec_func_80232310_temp_a0 *) temp_a0)->m3E) == 2) {
            func_80237884(temp_a0, arg0);
            func_80237750();
            D_8005E9B0.m0 = (s32) (((Rec_func_80232310_D_8005EA2C *) D_8005EA2C)->m30);
            D_8005E9B0.m4 = (s32) (((Rec_func_80232310_D_8005EA2C *) D_8005EA2C)->m34);
            D_8005E9B0.m8 = (s32) (((Rec_func_80232310_D_8005EA2C *) D_8005EA2C)->m38);
            D_8005E9BC = (((Rec_func_80232310_D_80061A10 *) D_80061A10)->m1C);
            func_80225D28();
            D_8005E904 = 0;
            D_8005E8F8.m0 = (s32) D_8005EA30.m0;
            D_8005E8F8.m4 = (s32) D_8005EA30.m4;
            D_8005E8F8.m8 = (s32) D_8005EA30.m8;
            func_80232414(0, 0xF, D_8005EA30.m8, D_8005EA30.m4);
            func_80226BCC();
            func_80237708();
        }
    }
}
