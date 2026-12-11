#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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

s32 func_80116EB0();
extern s32 D_8002D1CC;
extern char D_800596F0[];
extern char D_80059738[];

void func_8022B090(void) {
    char *__base_D_800596F0;
    s32 *temp_a1;

    __base_D_800596F0 = D_800596F0;
    temp_a1 = (D_8002D1CC * 0x18) + __base_D_800596F0;
    *temp_a1 = 3;
    func_80116EB0(D_80059738, temp_a1, 1);
    D_8002D1CC = (D_8002D1CC + 1) % 3;
}

