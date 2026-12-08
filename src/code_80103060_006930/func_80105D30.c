#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_80058F08[];
s32 func_80103170(void);
s32 func_80105C44(s32, s32);
s32 func_801144F0(void *);
s32 func_80114878(void *, void *, s32);

void func_80105D30(void) {
    u8 *base;
    u8 *s0;

    func_80103170();
    func_80105C44(2, 3);
    base = D_80058F08;
    if (base[0x17D] != 0) {
        s0 = base + 0xAC;
        func_80114878(base, s0, 0);
        func_801144F0(s0);
        func_801144F0(s0);
        func_801144F0(s0);
        func_801144F0(s0);
    }
    for (;;) {}
}

