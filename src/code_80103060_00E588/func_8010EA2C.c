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

extern char D_212078[];
extern void *D_8007AFF8;

s32 func_8010EA2C(void) {
    char *__base_D_212078;
    f32 temp_fv0;
    s32 var_v0;

    __base_D_212078 = D_212078;
    temp_fv0 = M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + __base_D_212078), f32 *, 0x14);
    var_v0 = 0;
    if (!(M2C_FIELD(D_8007AFF8, f32 *, 0x80) < (temp_fv0 * temp_fv0))) {
        var_v0 = 1;
    }
    return var_v0;
}

