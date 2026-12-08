#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_8022DEA0(void);
extern s32 func_802D5E30(void);
extern s32 func_802D5E88(void);
extern void func_802D6990(void);
extern void func_802D69E0(void);
extern s32 D_8007C2A0[];

s32 func_802D688C(void) {
    s32 *b;
    s32 var_v1;

    b = D_8007C2A0;
    func_802D69E0();
    func_802D6990();
    if (b[5] == 1 && !(func_8022DEA0() & 0xFF)) {
        b[5] = 0;
    }
    if (b[6] == 1 && func_802D5E30() != 0) {
        b[6] = 0;
    }
    if (b[7] == 1 && func_802D5E88() != 0) {
        b[7] = 0;
    }
    var_v1 = 0;
    if (b[0] == 0 && b[1] == 0 && b[2] == 0 && b[3] == 0 && b[5] == 0 && b[6] == 0 && b[7] == 0 && b[8] == 0) {
        var_v1 = b[4] == 0;
    }
    b[3] = 0;
    return var_v1;
}

