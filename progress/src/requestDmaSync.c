extern s32 osRecvMesg(s32, s32 *, s32);
extern s32 osSendMesg(s32 *, s32 *, s32);
extern s32 D_8002D1A8[];
extern s32 saveSendQueue;

/* Sends a DMA request carrying the reply queue and waits for the reply; returns 1 when the reply is 0 (success). */ s32 requestDmaSync(s32 replyQueue) {
    s32 reply;
    s32 *request;

    request = D_8002D1A8;
    request[1] = replyQueue;
    osSendMesg(&saveSendQueue, D_8002D1A8, 1);
    osRecvMesg(replyQueue, &reply, 1);
    request[1] = 0;
    return reply == 0;
}
