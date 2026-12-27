typedef struct
{
  void *task;
  s32 frameBuffer;
  void *extra;
  s32 pad;
  s32 msgType;
} FrameMsg;
extern s32 gFrameBuffers[];
extern u8 gFrameTasks[];
extern s32 frameBufferIndex;
extern u8 gFrameMesgQueue[];
extern u8 gFrameMsgs[];
extern u8 gFrameMsgQueue[];
void osWritebackDCacheAll(void *, s32 *);
void osSendMesg(void *, void *, s32);
inline static u8 *frameMsgSlot(u8 *arg0)
{
  return arg0 + (frameBufferIndex * 0x14);
}

/* Fills in the message for the current frame buffer, writes its data back to memory, sends it to the frame message queue, then flips to the other frame buffer. */
void submitFrameTask(void)
{
  FrameMsg *msg = (FrameMsg *) frameMsgSlot(gFrameMsgs);
  s32 *bufferValue = &gFrameBuffers[frameBufferIndex];
  msg->task = (void *) (gFrameTasks + (frameBufferIndex << 6));
  msg->extra = gFrameMsgQueue;
  msg->frameBuffer = *bufferValue;
  msg->msgType = 0x13;
  do { osWritebackDCacheAll(msg, bufferValue); } while (0);
  osSendMesg(gFrameMesgQueue, gFrameMsgs + (frameBufferIndex * 0x14), 1);
  frameBufferIndex = (frameBufferIndex + 1) % 2;
}
