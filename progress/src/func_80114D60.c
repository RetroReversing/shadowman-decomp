typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
    u8 end;
} RamFmt114D60;
extern u8 D_8004EE30;
extern u32 D_8007E680[];
void func_80115764(void);
void func_80114F90(s32, u16);
s32 __osSiRawStartDma(s32, void *);
s32 func_80116D80(void *, void *, s32);
u8 func_80115528(u8 *);
s32 func_802DCE50(void *, s32);
void func_801157D0(void);

s32 func_80114D60(void *mq, s32 channel, u16 address, u8 *buffer) {
    s32 ret;
    s32 i;
    u8 *ptr;
    RamFmt114D60 fmt;
    s32 retry;

    ptr = (u8 *)D_8007E680;
    retry = 2;
    func_80115764();
    D_8004EE30 = 2;
    func_80114F90(channel, address);
    __osSiRawStartDma(1, ptr);
    func_80116D80(mq, NULL, 1);
    do {
        __osSiRawStartDma(0, D_8007E680);
        func_80116D80(mq, NULL, 1);
        ptr = (u8 *)D_8007E680;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                ptr++;
            }
        }
        fmt = *(RamFmt114D60 *)ptr;
        ret = (fmt.rxsize & 0xC0) >> 4;
        if (ret == 0) {
            if (func_80115528(fmt.data) != fmt.datacrc) {
                ret = func_802DCE50(mq, channel);
                if (ret != 0) {
                    break;
                }
                ret = 4;
            } else {
                for (i = 0; i < 32; i++) {
                    *buffer++ = fmt.data[i];
                }
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    func_801157D0();
    return ret;
}
