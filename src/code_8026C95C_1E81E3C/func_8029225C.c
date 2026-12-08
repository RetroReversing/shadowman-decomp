#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void func_802920F0(void);
extern s32 func_802924F8(void);
extern s32 func_802925D8(s32, s16);

s32 func_8029225C(s32 arg0, s16 arg1) {
    func_802920F0();
    if (func_802925D8(arg0, arg1) != 0) {
        if (func_802924F8() != 0) {
            return 1;
        }
    }
    func_802920F0();
    return 0;
}

