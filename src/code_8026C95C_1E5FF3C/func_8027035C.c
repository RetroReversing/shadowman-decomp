#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern int D_8007558C;
extern unsigned short D_8007AFFE;
extern unsigned short D_8007B0A2;
unsigned short func_802761B0(int *, float);
int func_8027035C(void) {
    short v = func_802761B0(&D_8007558C, 2000.0f);
    D_8007B0A2 = v;
    if (v < 0) {
        D_8007B0A2 = D_8007AFFE;
    } else {
        D_8007AFFE = v;
    }
    return 1;
}

