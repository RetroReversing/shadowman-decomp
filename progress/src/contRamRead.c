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
} ControllerRamBlock;
extern u8 D_8004EE30;
extern u32 D_8007E680[];
void func_80115764(void);
void func_80114F90(s32, u16);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);
u8 func_80115528(u8 *);
s32 pfsCheckChannelStatus(void *, s32);
void releasePadReadLock(void);

/* Reads 32 bytes of controller pak RAM at address on channel into buffer, retrying bad CRCs up to twice. */
s32 contRamRead(void *mesgQueue, s32 channel, u16 address, u8 *buffer) {
    s32 status;
    s32 i;
    u8 *slot;
    ControllerRamBlock resp;
    s32 retriesLeft;

    slot = (u8 *)D_8007E680;
    retriesLeft = 2;
    func_80115764();
    D_8004EE30 = 2;
    func_80114F90(channel, address);
    __osSiRawStartDma(1, slot);
    osRecvMesg(mesgQueue, NULL, 1);
    do {
        __osSiRawStartDma(0, D_8007E680);
        osRecvMesg(mesgQueue, NULL, 1);
        slot = (u8 *)D_8007E680;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                slot++;
            }
        }
        resp = *(ControllerRamBlock *)slot;
        status = (resp.rxsize & 0xC0) >> 4;
        if (status == 0) {
            if (func_80115528(resp.data) != resp.datacrc) {
                status = pfsCheckChannelStatus(mesgQueue, channel);
                if (status != 0) {
                    break;
                }
                status = 4;
            } else {
                for (i = 0; i < 32; i++) {
                    *buffer++ = resp.data[i];
                }
            }
        } else {
            status = 1;
        }
    } while (status == 4 && retriesLeft-- >= 0);
    releasePadReadLock();
    return status;
}
