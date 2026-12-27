typedef void *OSMesg;
typedef struct 
{
  void *mtqueue;
  void *fullqueue;
  s32 validCount;
  s32 first;
  s32 msgCount;
  OSMesg *msg;
} OSMesgQueue;
extern void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern volatile unsigned char gMsgBusy;
extern OSMesgQueue gMsgQueue;
extern OSMesg gMsgBuffer;
/* Message loop for a thread: waits on gMsgQueue, calls the two handler/argument pairs in each message, then clears gMsgBusy. */ void runMessageThread(void)
{
  OSMesg msg;
  void (*handler)(s32);
  osCreateMesgQueue(&gMsgQueue, &gMsgBuffer, 1);
  for (;;)
  {
    osRecvMesg(&gMsgQueue, &msg, 1);
    handler = *((void (**)(s32)) msg);
    if (handler)
    {
      handler(*((s32 *) (((char *) msg) + 4)));
    }
 do { handler = *((void (**)(s32)) (((char *) msg) + 8)); if (handler) { handler(*((s32 *) (((char *) msg) + 0xC))); } gMsgBusy = 0; } while (0);
  }

}
