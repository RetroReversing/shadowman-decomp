#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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

extern s32 D_8002D250;
extern s32 D_80059840;
extern s32 D_80059858;
extern s32 D_8005985C;
extern s32 D_80059860;
extern M2C_UNK D_80075518;
extern M2C_UNK D_80075568;

void func_8022F130(void) {
    M2C_UNK *__base_D_80075568;
    M2C_UNK *__base_D_80075518;
    D_8002D250 = 0;
    __base_D_80075568 = &D_80075568;
    D_80059858 = M2C_FIELD(__base_D_80075568, s32 *, 0x64);
    D_80059840 = M2C_FIELD(__base_D_80075568, s32 *, 0x80);
    __base_D_80075518 = &D_80075518;
    D_8005985C = M2C_FIELD(__base_D_80075518, s32 *, 0x48);
    D_80059860 = M2C_FIELD(__base_D_80075518, s32 *, 0x4C);
}

