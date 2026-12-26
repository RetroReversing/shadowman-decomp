/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_80236B20(void *);                          /* extern */
M2C_UNK func_80236B64(void *);                      /* extern */
M2C_UNK func_80236CC8(void *);                      /* extern */
s32 func_80236FA0(void *);                          /* extern */
M2C_UNK applyPointLight(void *);                      /* extern */
M2C_UNK func_80237470();                            /* extern */
extern s32 D_80069738;

void func_80237490(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != D_80069738) {
        func_80237470();
        return;
    }
    func_80236CC8(arg0);
    if (func_80236B20(arg0) != 0) {
        if (func_80236FA0(arg0) != 0) {
            func_80236B64(arg0);
            return;
        }
        applyPointLight(arg0);
    }
}
