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

M2C_UNK setEffectMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_80030E34;
extern s32 D_8005E9CC;
extern M2C_UNK effectState;

void func_802A28B8(void) {
    M2C_UNK *__base_D_8007BAB8;
    __base_D_8007BAB8 = &effectState;
    M2C_FIELD(__base_D_8007BAB8, s32 *, 4) = 0;
    D_80030E34 = M2C_FIELD(__base_D_8007BAB8, s32 *, 0x1C);
    if (D_8005E9CC == 1) {
        setEffectMode(1, 0x32, 0, 0, 0);
    }
}
