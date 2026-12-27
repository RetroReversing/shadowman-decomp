s32 dmaQueueTransfer();
s32 osRecvMesg();
s32 osSendMesg();
s32 osInvalDCache();
s32 osInvalICache();
s32 osCreateMesgQueue();
extern char gDmaRequestQueue[];
extern char gDmaPoolBase[];
inline static int inline_fn(s32 *arg0, int arg1)
{
  return (*arg0) + arg1;
}

typedef struct { short field_0; unsigned char pad_2[2]; int field_4; } __repair_record_sp54;
/* DMA worker thread: takes each request from gDmaRequestQueue, copies its ROM block into the pool page when the request is pending, invalidates the caches for that page, then marks the request done and returns it. */ void dmaThreadMain(void)
{
  void *replyQueuePtr;
  char ioMsg[0x18];
  char replyQueue[0x18];
  s32 replyMsgBuf;
  void *request;
  void *replyMsg;
  osCreateMesgQueue(replyQueue, &replyMsgBuf, 1);
  replyQueuePtr = replyQueue;
  for (;;)
  {
    osRecvMesg(gDmaRequestQueue, &request, 1);
    if ((*(*((u8 **) (((char *) request) + 0x18)))) == 0xFF)
    {
      do
      {
        do
        {
          dmaQueueTransfer(ioMsg, 1, 0, ((__repair_record_sp54*)request)->field_4, ((*((u8 *) (((char *) (*((s32 **) (((char *) request) + 0x10)))) + 0xA))) << 0xC) + gDmaPoolBase, inline_fn((s32 *) (((char *) request) + 8), 1) & (~1), replyQueuePtr);
        }
        while (0);
      }
      while (0);
      do
      {
        osRecvMesg(replyQueuePtr, &replyMsg, 1);
      }
      while (0);
      osInvalDCache(((*((u8 *) (((char *) (*((s32 **) (((char *) request) + 0x10)))) + 0xA))) << 0xC) + gDmaPoolBase, 0x1000);
      osInvalICache(((*((u8 *) (((char *) (*((s32 **) (((char *) request) + 0x10)))) + 0xA))) << 0xC) + gDmaPoolBase, 0x1000);
    }
    ((__repair_record_sp54*)request)->field_0 = 1;
    osSendMesg(gDmaRequestQueue - 0x1234, request, 1);
    continue;
    break;
  }

}

