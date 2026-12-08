#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_8002D490;
extern s32 D_8002E0A0;
extern s32 *D_80030C58;
extern s32 *D_80030C5C;
extern s32 D_8005EA0C;
extern s32 D_8005EA14;
extern s32 D_80074CF8[];
extern s8 D_800755D9;
void func_8023934C(s32);
void func_80239774(s32);
void func_80260F00(void);
s32 func_802D0B28(s32, s32, s32);

void func_802610F4(s32 arg0) {
    s32 prev = D_8005EA0C;
    s32 i;

    if (func_802D0B28(D_8005EA14, arg0, 0) != 0) {
        func_8023934C(D_80030C58[arg0]);
        func_8023934C(D_8002E0A0);
        func_8023934C(D_80030C5C[arg0]);
        func_8023934C(D_8002D490);
        func_80260F00();
        for (i = 0; D_80074CF8[i] != -1; i++) {
            if (func_802D0B28(D_8005EA14, D_80074CF8[i], 0) != 0) {
                func_8023934C(D_80030C58[D_80074CF8[i]]);
                func_8023934C(D_80030C5C[D_80074CF8[i]]);
            } else {
                func_80239774(D_80030C58[D_80074CF8[i]]);
                func_80239774(D_80030C5C[D_80074CF8[i]]);
            }
        }
        if (func_802D0B28(D_8005EA14, prev, 0) == 0) {
            func_802D0B28(D_8005EA14, D_800755D9, 0);
        }
    }
}

