#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *__allocParam(void);

void func_80110100(char *arg0, char *arg1, s32 arg2) {
    char *p;
    s32 v;
    s32 c = arg2;

    if (*(char **)(arg1 + 8) != NULL) {
        p = __allocParam();
        if (p != NULL) {
            *(s32 *)(p + 4) = *(s32 *)(arg0 + 0x1C) + *(s32 *)(*(char **)(arg1 + 8) + 0xD8);
            *(s16 *)(p + 8) = 0x10;
            if ((s8)c < 0) {
                v = -(s8)c;
            } else {
                v = c & 0xFF;
            }
            *(s32 *)(p + 0xC) = v;
            *(s32 *)(p + 0) = 0;
            {
                char *a0 = *(char **)(*(char **)(arg1 + 8) + 0xC);
                void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))(a0 + 8);
                fn(a0, 3, p);
            }
        }
    }
}

