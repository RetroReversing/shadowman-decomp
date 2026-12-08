#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80250D5C(void *arg0, void *arg1) {
    s32 i;
    char *v1;
    char *a1;
    char *obj;
    a1 = arg1;
    i = 0;
    v1 = arg1;
loop:
    obj = *(char **)(v1 + 4);
    if (obj != NULL) {
do {
        *(f32 *)(obj + 0x24) = *(f32 *)(arg0 + 0x24) + *(f32 *)(a1 + 0x24);
        obj = *(char **)(v1 + 4);
        *(f32 *)(obj + 0x28) = *(f32 *)(arg0 + 0x28) + *(f32 *)(a1 + 0x28);
        obj = *(char **)(v1 + 4);
        *(f32 *)(obj + 0x2C) = *(f32 *)(arg0 + 0x2C) + *(f32 *)(a1 + 0x2C);
} while (0);
}
    a1 += 0xC;
    v1 += 4;
    i++;
    if (i < 8) goto loop;
}

