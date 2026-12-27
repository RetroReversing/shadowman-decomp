extern s32 osRecvMesg(s32, s32, s32);
extern s32 osSendMesg(void *, s32 *, s32, s32);
extern s32 gBlobLoadQueue;

/* Sends a blob load request (src, length, dst, reply queue) to the blob loader queue, and when wait is set, blocks until the loader replies on the reply queue. */
void sendBlobLoadRequest(s32 src, s16 length, s32 dst, s32 replyQueue, u8 wait) {
    s32 msg[6];
    msg[0] = src;
    msg[1] = dst;
    msg[3] = (s32) length;
    msg[5] = replyQueue;
    osSendMesg(&gBlobLoadQueue, msg, 1, replyQueue);
    if (wait) {
        osRecvMesg(replyQueue, 0, 1);
    }
}
