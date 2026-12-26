/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 readStreamS16(s32);                             /* extern */
extern s32 entityStream;

typedef struct { short field_0; short field_2; } __repair_record_var_s0;
void func_80233094(void *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    var_s1 = arg1;
    do {
        var_s1 -= 1;
        __base_D_8005E9FC = &entityStream;
        ((__repair_record_var_s0*)var_s0)->field_0 = readStreamS16((*__base_D_8005E9FC));
        ((__repair_record_var_s0*)var_s0)->field_2 = readStreamS16((*__base_D_8005E9FC));
        var_s0 += 4;
    } while (var_s1 != 0);
}
