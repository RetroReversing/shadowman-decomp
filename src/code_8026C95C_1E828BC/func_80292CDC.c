#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 pad[9];
    s32 values[4];
} Entry92CDC;

extern s32 D_80036938;
extern Entry92CDC *D_80036944;
extern void (*D_80036954[])(s32, s32);

u32 func_80292CDC(s32 arg0) {
    u32 i;
    s32 v;

    for (i = 0; (v = D_80036944[arg0].values[i]) != -1 && i < 4; i++) {
        D_80036954[D_80036938](arg0, v);
    }
    return i;
}

