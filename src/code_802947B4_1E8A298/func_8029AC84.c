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

M2C_UNK func_80297254();                            /* extern */
extern M2C_UNK D_8007DB78;

void func_8029AC84(void *arg0) {
    M2C_UNK *__base_D_8007DB78;
    if (M2C_FIELD(arg0, f32 *, 0x54) <= 0.0f) {
        __base_D_8007DB78 = &D_8007DB78;
        M2C_FIELD(__base_D_8007DB78, s8 *, 0x20) = 0;
        M2C_FIELD(__base_D_8007DB78, s8 *, 0x21) = 0;
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        func_80297254();
    }
}

