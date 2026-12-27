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
} RamFmt115120;
extern u8 joybusTableInitialized;
extern u32 pifRam[];
void waitContLock(void);
void buildContRamWriteCmd(s32, u16, u8 *);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);
u8 controllerPakCrc(u8 *);
s32 pfsCheckChannelStatus(void *, s32);
void releasePadReadLock(void);

/* Writes one 32-byte block of Controller Pak RAM at address on a channel, then reads back the status and CRC; retries on a CRC mismatch and returns 0 when the write is skipped, 1 on success, or an error code. */
s32 contRamWrite(void *msgQueue, s32 channel, u16 address, u8 *buffer, s32 forceWrite) {
    s32 result;
    s32 i;
    u8 *cmdPtr;
    RamFmt115120 reply;
    s32 retries = 2;

    if (forceWrite != 1 && address < 7 && address != 0) {
        return 0;
    }
    waitContLock();
    joybusTableInitialized = 3;
    buildContRamWriteCmd(channel, address, buffer);
    __osSiRawStartDma(1, pifRam);
    osRecvMesg(msgQueue, NULL, 1);
    do {
        __osSiRawStartDma(0, pifRam);
        osRecvMesg(msgQueue, NULL, 1);
        cmdPtr = (u8 *)pifRam;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                cmdPtr++;
            }
        }
        reply = *(RamFmt115120 *)cmdPtr;
        result = (reply.rxsize & 0xC0) >> 4;
        if (result == 0) {
            if (controllerPakCrc(buffer) != reply.datacrc) {
                result = pfsCheckChannelStatus(msgQueue, channel);
                if (result != 0) {
                    break;
                }
                result = 4;
            }
        } else {
            result = 1;
        }
    } while (result == 4 && retries-- >= 0);
    releasePadReadLock();
    return result;
}
