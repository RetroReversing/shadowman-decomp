#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a; u16 b; u16 p; s32 c; s16 d; } E;

void func_801056DC(E *arg0, s32 arg1) {
    u16 n;
    n = arg1 - 1;
    if ((n & 0xFF) != 0xFF) {
        do {
            arg0->a = 0;
            arg0->b = 0xFFFF;
            arg0->c = 0;
            arg0->d = 0;
            arg0++;
            n = n - 1;
        } while ((n & 0xFF) != 0xFF);
    }
}

