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

void func_80117370(void **, void *); /* matched callee */
s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80117E1C(void **, void *);             /* extern */
M2C_UNK func_80117FB8(void **, void *);             /* extern */
extern void *D_800285D8;
extern void *D_800285E0;

typedef struct {
    char pad0[0x4];
    s32 m4;
    void *m8;
    char padC[0x4];
    u16 m10;
} Rec_func_80117044_var_s0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    s16 m10;
} Rec_func_80117044_D_800285E0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80117044_D_800285D8;

void func_80117044(void *arg0, s32 arg1) {
    s32 temp_s2;
    void *var_s0;

    var_s0 = arg0;
    temp_s2 = __osDisableInt();
    if (var_s0 == NULL) {
        var_s0 = D_800285E0;
    }
    if ((((Rec_func_80117044_var_s0 *) var_s0)->m4) != arg1) {
        (((Rec_func_80117044_var_s0 *) var_s0)->m4) = arg1;
        if ((var_s0 != D_800285E0) && ((((Rec_func_80117044_var_s0 *) var_s0)->m10) != 1)) {
            func_80117370((((Rec_func_80117044_var_s0 *) var_s0)->m8), var_s0);
            func_80117FB8((((Rec_func_80117044_var_s0 *) var_s0)->m8), var_s0);
        }
        if ((((Rec_func_80117044_D_800285E0 *) D_800285E0)->m4) < (((Rec_func_80117044_D_800285D8 *) D_800285D8)->m4)) {
            (((Rec_func_80117044_D_800285E0 *) D_800285E0)->m10) = 2;
            func_80117E1C(&D_800285D8, D_800285E0);
        }
    }
    __osRestoreInt(temp_s2);
}
