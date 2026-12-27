extern s32 requestDmaSync(void *);
extern s32 osSendMesg(void *, void *, s32);
extern s32 osRecvMesg(void *, void *, s32);
extern char gPulseMsgQueue[];
extern char gMenuState[];

typedef struct {
    s32 sp10;
    s32 sp14;
} UnkMsg;

/* Requests a DMA sync for the menu state, posts 1 to the pulse queue when that returns 0 (else 0), then waits for a reply on the menu queue. */ /* Requests a DMA sync for the menu state, posts a 1-or-0 result (1 when the request succeeds) to the pulse queue, then waits for a reply on the menu queue. */ void syncMenuPulse(void) {
    UnkMsg msg;
    s32 unusedPad[3];
    s64 recvBuf[1];

    msg.sp14 = (s32)gMenuState;
    if (requestDmaSync((void *)msg.sp14) != 0) {
        msg.sp10 = 0;
    } else {
        msg.sp10 = 1;
    }
    osSendMesg(gPulseMsgQueue, &msg, 1);
    osRecvMesg(gMenuState, recvBuf, 1);
}
