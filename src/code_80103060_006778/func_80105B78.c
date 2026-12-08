#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80118570();
extern char D_8004AEB8[];
void func_80105B78(void *arg0, s32 arg1, s32 arg2) {
    unsigned int temp_v0;
    char *g;
    void *head_1;
    void *head_2;
    do { temp_v0 = func_80118570(1);
    g = D_8004AEB8;
    ((volatile s32 *)arg0)[0] = arg2;
    ((volatile s32 *)arg0)[1] = arg1;
    head_1 = *(void *volatile *)(g + 0x10);
    ((void **)arg0)[2] = head_1;
    ((s32 *)arg0)[3] = 0;
    head_2 = *(void **)(g + 0x10);
    if (head_2 != 0) {
        ((void **)head_2)[3] = arg0;
    } } while (0);
    *(void **)(g + 0x10) = arg0;
    func_80118570(temp_v0);
}

