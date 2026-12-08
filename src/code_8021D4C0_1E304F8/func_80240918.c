#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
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
extern f32 D_8006A510[];
s32 func_80240918(void *arg0) {
    f32 x;
    x = (f32) *(s16 *)((s8 *)arg0 + 0);
    if (D_8006A510[13] < x && D_8006A510[19] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 2);
    if (x < D_8006A510[10] && x < D_8006A510[16]) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 4);
    if (D_8006A510[14] < x && D_8006A510[20] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 6);
    if (x < D_8006A510[11] && x < D_8006A510[17]) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 8);
    if (D_8006A510[15] < x && D_8006A510[21] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 10);
    if (x < D_8006A510[12] && x < D_8006A510[18]) return 0;
    return 1;
}

