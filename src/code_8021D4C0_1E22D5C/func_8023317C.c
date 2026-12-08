#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_8023648C(s32);
extern s32 D_8005E9FC;
typedef struct { f32 x[3]; f32 y; } Row;

void func_8023317C(Row *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    Row *p = arg0;
    f32 scale = *(f32 *)0x2022E0;
    s32 n = arg1;
    do {
        n -= 1;
        __base_D_8005E9FC = &D_8005E9FC;
        p->x[0] = (f32)func_8023648C(*__base_D_8005E9FC) * scale;
        p->x[1] = (f32)func_8023648C(*__base_D_8005E9FC) * scale;
        p->x[2] = (f32)func_8023648C(*__base_D_8005E9FC) * scale;
        p->y = (f32)func_8023648C(*__base_D_8005E9FC);
        do { p++; } while (0);
    } while (n != 0);
}

