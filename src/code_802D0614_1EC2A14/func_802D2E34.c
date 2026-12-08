#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
int func_8026E2F4(int);
int func_802D2E34(int *arg0) {
    int *p;
    if (*arg0 == 0) goto decomp_shared_return;
    p = arg0;
    do {
        int v = *p;
        if (v > 0) {
            if (func_8026E2F4(v) == 0) return 0;
        } else {
            if (func_8026E2F4(~v) != 0) return 0;
        }
        p++;
    } while (*p != 0);
    decomp_shared_return:
return 1;
}

