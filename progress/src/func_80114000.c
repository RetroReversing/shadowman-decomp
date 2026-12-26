extern void func_8011412C(void);
extern void func_80115764(void);
extern void releasePadReadLock(void);
extern s32 __osSiRawStartDma(s32, void *);
extern void osRecvMesg(s32, s32, s32);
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
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &D_8004EDF0);
    *flag = 1;
    releasePadReadLock();
    return temp_v0;
}
