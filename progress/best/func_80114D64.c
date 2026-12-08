s32 func_80115764();
void func_80114F90(s32, s32);
void __osSiRawStartDma(s32, void *);
void func_80116D80(s32, s32, s32);
s32 func_80115528(void *, void *);
u32 func_802DCE50(s32, s32);
void func_801157D0();
extern u8 D_8004EE30;
extern u8 D_8007E680[];

u32 func_80114D64(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
  u8 *__repair_entry_src;
    u8 hdr[0x28];
    s32 retries = 2;
    u8 *src;
    u32 ret;
    s32 i;
    u8 *dst;

    func_80115764();
    D_8004EE30 = 2;
    func_80114F90(arg1, arg2 & 0xFFFF);
    __osSiRawStartDma(1, D_8007E680);
    func_80116D80(arg0, 0, 1);
    for (;;) {
        __repair_entry_src = src;
        __osSiRawStartDma(0, D_8007E680);
        func_80116D80(arg0, 0, 1);
        src = D_8007E680;
        for (i = 0; i < arg1; i++) {
            src++;
        }
        for (i = 0; i < 0x28; i++) {
            hdr[i] = __repair_entry_src[i];
        }
        ret = (hdr[2] & 0xC0) >> 4;
        if (ret != 0) {
            ret = 1;
        } else if ((func_80115528(&hdr[6], src + 0x20) & 0xFF) != hdr[0x26]) {
            ret = func_802DCE50(arg0, arg1);
            if (ret == 0) {
                ret = 4;
            }
        } else {
            for (i = 0; i < 0x20; i++) {
                *arg3++ = hdr[6 + i];
            }
        }
        if (ret == 4) {
            if (retries-- >= 0) {
                continue;
            }
        }
        break;
    }
    func_801157D0();
    return ret;
}
