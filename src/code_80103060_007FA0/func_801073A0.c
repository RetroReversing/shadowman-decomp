#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_801073C8(void);

void func_801073A0(void *arg0, void *arg1) {
    if (*(void **)((char *)arg1 + 4) != 0) {
        *(void **)(*(void **)((char *)arg1 + 4)) = *(void **)((char *)arg1 + 0);
    } else {
        *(void **)((char *)arg0 + 0) = *(void **)((char *)arg1 + 0);
        *(void **)((char *)(*(void **)((char *)arg1 + 0)) + 4) = 0;
    }
    if (*(void **)((char *)arg1 + 0) != 0) {
        *(void **)((char *)(*(void **)((char *)arg1 + 0)) + 4) = *(void **)((char *)arg1 + 4);
        return;
    }
    *(void **)((char *)arg0 + 4) = *(void **)((char *)arg1 + 4);
    *(void **)(*(void **)((char *)arg1 + 4)) = 0;
}

