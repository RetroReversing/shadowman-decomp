void *allocZeroed(s32, s32, s32);
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, void *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 gPageFaultMsgQueue;
inline static int inline_fn(u32 arg0, int arg1, s32 arg2, int arg3)
{
  return (arg0 * arg1) + (arg2 + arg3);
}

typedef struct { s16 type; s16 pad; s32 val; void *p; s32 *q; } Msg;

/* Sends a block request (type 3) with a size and flags to the audio thread,
 * then waits on a private reply queue for the result. */
s32 requestAudioBlock(s32 size, s32 flags)
{
  s32 replyQueue[6];
  Msg msg;
  s32 replyBuf[2];
  s32 pageCount;
  u32 extraPages;
  void *block;
  extraPages = ((u32) (size + 0xFFF)) >> 0xC;
  pageCount = (extraPages + 1) & (~1);
  if (!(flags & 1))
  {
    extraPages = 0;
  }
  osCreateMesgQueue(replyQueue, &replyBuf[0], 1);
  msg.type = 3;
  msg.val = size;
  msg.q = replyQueue;
  block = allocZeroed(inline_fn(extraPages, 4, pageCount, 0x18), 3, 0);
  msg.p = block;
  *((s32 *) (((char *) block) + 8)) = flags;
  osSendMesg(&gPageFaultMsgQueue, &msg, 1);
  osRecvMesg(replyQueue, &replyBuf[1], 1);
  return replyBuf[1];
}
