#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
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
s32 func_80103660();
s32 func_8011BA20();

s32 func_80103878(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    if (arg0 == 0) {
        return 0;
    }
    r = func_80103660(arg0, arg1, arg2, 0);
    func_8011BA20(r, 0, arg0);
    return r;
}

