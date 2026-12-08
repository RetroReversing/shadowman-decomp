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
extern void *D_8007BB28;
extern void *D_8007BAF4;
void func_80296C80(void *arg0) {
    void *next;
    void *prev;
    next = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, u8 *, 0x72) &= 0xFB;
    if (next == 0) {
        D_8007BAF4 = M2C_FIELD(arg0, void **, 0x3C);
        goto shared_tail;
    } else {
        M2C_FIELD(next, void **, 0x3C) = M2C_FIELD(arg0, void **, 0x3C);
    }
shared_tail:
    prev = M2C_FIELD(arg0, void **, 0x3C);
    if (prev != 0) {
        M2C_FIELD(prev, void **, 0x40) = M2C_FIELD(arg0, void **, 0x40);
    }
    prev = D_8007BB28;
    D_8007BB28 = arg0;
    M2C_FIELD(arg0, void **, 0x3C) = prev;
}

