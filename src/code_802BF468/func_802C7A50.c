#include "decompdecomp_sync_7212b763604ae5cd68cb.h"
#line 1 "func.c"
extern int D_80030E54;
extern char D_80044FB8[];

int func_802C7A50(void) {
    int i;
    if (D_80030E54 & 1) return 1;
    for (i = 0; i < 5; i++) {
        char *e = D_80044FB8 + i * 12;
        if (*(int *)(e + 0x1C) == -1) break;
        if (*(unsigned char **)(e + 0x24) == 0) break;
        if ((*(unsigned char **)(e + 0x24))[1] & 0x20) return 0;
    }
    return 1;
}

