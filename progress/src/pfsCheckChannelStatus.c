extern u8 pifRam[];
s32 __osSiRawStartDma(s32, void *);
s32 writePifStatusCommand(s32);
s32 readPifChannelResponse(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Runs a PIF status request for a controller pak channel and maps the reply
 * to a pfs result: 2 or 1 for a bad reply, 4 for a flagged pak, otherwise the
 * status of the second DMA. */
s32 pfsCheckChannelStatus(s32 msgQueue, s32 channel) {
    u8 response[8];
    u8 recvMsg[8];
    s32 dmaStatus;

    writePifStatusCommand(channel);
    __osSiRawStartDma(1, pifRam);
    osRecvMesg(msgQueue, recvMsg, 1);
    dmaStatus = __osSiRawStartDma(0, pifRam);
    osRecvMesg(msgQueue, recvMsg, 1);
    readPifChannelResponse(channel, response);
    if ((response[2] & 1) && (response[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&response[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (response[2] & 4) {
        return 4;
    }
    return dmaStatus;
}
