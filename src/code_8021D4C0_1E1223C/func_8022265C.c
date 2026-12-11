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

M2C_UNK func_80117040(s32, M2C_UNK);                /* extern */
M2C_UNK func_801171A0(s32);                         /* extern */
M2C_UNK func_801172C0(s32);                         /* extern */
extern s32 D_800590D8;

void func_8022265C(void) {
    s32 *__base_D_800590D8;
    __base_D_800590D8 = &D_800590D8;
    func_801172C0((*__base_D_800590D8));
    func_80117040((*__base_D_800590D8), 0x76);
    func_801171A0((*__base_D_800590D8));
    func_801172C0((*__base_D_800590D8));
    func_80117040((*__base_D_800590D8), 0x73);
    func_801171A0((*__base_D_800590D8));
}

