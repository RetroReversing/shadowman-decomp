#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
extern void func_8011412C(void);
extern void func_80115764(void);
extern void func_801157D0(void);
extern s32 __osSiRawStartDma(s32, void *);
extern void func_80116D80(s32, s32, s32);
extern s32 D_8004EDF0;
extern u8 D_8004EE30;

s32 func_80114000(s32 arg0) {
    s32 temp_v0;
    u8 *flag;

    func_80115764();
    flag = &D_8004EE30;
    if (*flag != 1) {
        func_8011412C();
        __osSiRawStartDma(1, &D_8004EDF0);
        func_80116D80(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &D_8004EDF0);
    *flag = 1;
    func_801157D0();
    return temp_v0;
}

