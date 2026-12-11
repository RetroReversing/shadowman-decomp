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

M2C_UNK func_80104460();                            /* extern */
M2C_UNK func_80105AB0();                            /* extern */
M2C_UNK func_801061A0();                            /* extern */
M2C_UNK func_801064BC();                            /* extern */
M2C_UNK func_80107BC0();                            /* extern */
M2C_UNK func_80115EA0(M2C_UNK);                     /* extern */
M2C_UNK func_80116200(M2C_UNK *);                   /* extern */
M2C_UNK func_8021D5A0(s32);                         /* extern */
M2C_UNK func_8022D404();                            /* extern */
M2C_UNK func_8022F430();                            /* extern */
M2C_UNK func_802305A0();                            /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern M2C_UNK D_80027940;

void func_80103210(s32 arg0) {
    func_80115EA0(0xFE);
    func_80116200(&D_80027940);
    osViBlack(1);
    func_80105AB0();
    func_801061A0();
    func_801064BC();
    func_80104460();
    func_80107BC0();
    func_8022F430();
    func_802305A0();
    func_8022D404();
    func_8021D5A0(arg0);
}

