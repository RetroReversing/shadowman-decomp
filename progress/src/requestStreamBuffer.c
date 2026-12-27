extern s32 gPageFaultMsgQueue;
s32 osRecvMesg(s32 *, void **, s32);
s32 osSendMesg(s32 *, s16 *, s32);
void osCreateMesgQueue(s32 *, s32 *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 a;
    s32 b;
    s32 c;
} Msg1;

typedef struct {
    s16 type;
    s16 pad;
    s32 a;
    s32 b;
    s32 c;
} Msg2;

/* Asks the loader thread for a buffer for the given id: the first reply gives a block
 * whose page index is used to request its address, then the block's link word is cleared. */
s32 requestStreamBuffer(s32 id) {
    s32 queue[6];
    Msg1 m1;
    Msg2 m2;
    s32 msg[1];
    void *resp1;
    void *resp2;

    osCreateMesgQueue(queue, msg, 1);
    m1.type = 2;
    m1.a = id;
    m1.b = (s32)queue;
    osSendMesg(&gPageFaultMsgQueue, (s16 *)&m1, 1);
    osRecvMesg(queue, &resp1, 1);
    m2.type = 3;
    m2.a = (s32)((u16 *)resp1)[3] << 12;
    m2.c = (s32)queue;
    m2.b = (s32)resp1;
    ((s32 *)resp1)[2] = 0;
    osSendMesg(&gPageFaultMsgQueue, (s16 *)&m2, 1);
    osRecvMesg(queue, &resp2, 1);
    return (s32)resp2;
}
