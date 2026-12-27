s32 freeSlotById(s32);
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, void *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 gPageFaultMsgQueue;
/* Sends a page-fault request with a payload to the page-fault queue, waits for the reply, and frees the block the reply names. */ void requestPageFaultFree(s32 payload)
{
  s32 replyQueue[6];
  s32 request[3];
  s32 replyMsgBuf[2];
  osCreateMesgQueue(replyQueue, replyMsgBuf, 1);
  *((s16 *) (&request[0])) = 2;
  request[1] = payload;
  request[2] = (s32) replyQueue;
  osSendMesg(&gPageFaultMsgQueue, request, 1);
  osRecvMesg(replyQueue, &replyMsgBuf[1], 1);
  freeSlotById(replyMsgBuf[1]);
}

