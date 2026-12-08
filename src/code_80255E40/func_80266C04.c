#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80260F00(void);
s32 func_80266BA4(s32, s32, s32);
extern s32 D_8002D2B4;
extern s32 *D_8002E0A0;
extern s32 **D_80030C58;
extern s32 **D_80030C5C;
extern s32 D_80074CF8[];

void func_80266C04(s32 arg0, s32 arg1) {
    s32 i;

    func_80260F00();
    if (arg0 & 1) {
        func_80266BA4(*D_80030C5C[D_8002D2B4], arg0, arg1);
        for (i = 0; D_80074CF8[i] != -1; i++) {
            func_80266BA4(*D_80030C5C[D_80074CF8[i]], arg0, arg1);
        }
    }
    arg0 &= ~1;
    if (arg0 != 0) {
        func_80266BA4(*D_80030C58[D_8002D2B4], arg0, arg1);
        for (i = 0; D_80074CF8[i] != -1; i++) {
            func_80266BA4(*D_80030C58[D_80074CF8[i]], arg0, arg1);
        }
        func_80266BA4(*D_8002E0A0, arg0, arg1);
    }
}

