#include "decompdecomp_sync_7212b763604ae5cd68cb.h"
#line 1 "func.c"
s32 func_80116EB0(void *, s32, s32);
extern u8 D_8004638C;
extern u8 D_8005901C[];
extern u8 D_80046380[];
extern u8 D_8007DC10[];
extern u8 D_8007DC30[];

void func_802DA5CC(s8 arg0) {
    u8 *p;
u8 *__repair_phase_p;
    s32 z;

    *(s32 *)D_8007DC10 = 0;
    D_8007DC10[4] = arg0;
    if (D_8004638C != 0) {
        p = D_8005901C;
        func_80116EB0(p, (s32)D_80046380, 1);
    } else {
        p = D_8007DC30;
        func_80116EB0(p, (s32)0, 1);
    }
    D_8004638C = 0;
    __repair_phase_p = D_8007DC30;
    __repair_phase_p[0x3EB] = 0;
    *(s32 *)(__repair_phase_p + 0x3E0) = 0;
    __repair_phase_p[0x3E8] = 0;
    __repair_phase_p[0x3EC] = 0;
    *(s16 *)(__repair_phase_p + 0x3F6) = 0;
    *(s16 *)(__repair_phase_p + 0x3F8) = 0;
    *(s16 *)(__repair_phase_p + 0x3FC) = 0;
    *(s16 *)(__repair_phase_p + 0x3FA) = 0;
}

