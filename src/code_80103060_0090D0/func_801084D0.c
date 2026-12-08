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
s32 func_8010836C();
extern char D_8004DB48[];

s32 func_801084D0(s32 arg0, void *arg1, s32 arg2) {
    char *p = D_8004DB48;
    s32 i = 0;
    *(s32 *)((char *)arg1 + 4) = 0;
    for (;;) {
        s32 st = *(s32 *)p;
        if (st == 1 || st == 6) {
            if (*(u8 *)(p + 6) == *(u8 *)((char *)arg1 + 8)) {
                *(s32 *)p = 6;
                *(u16 *)(p + 0xA) = *(u16 *)((char *)arg1 + 0xE);
                return arg2;
            }
        }
        i++;
        p += 0xC;
        if (i >= 16) {
            break;
        }
    }
    if (*(s16 *)((char *)arg1 + 0xC) != -1) {
        *(s32 *)((char *)arg1 + 4) = 5;
        return func_8010836C(arg0, arg1, arg2, 1);
    }
    return arg2;
}

