typedef struct 
{
  u16 type;
  u8 status;
  u8 errno;
} CS;
extern u8 gJoybusDeviceCount;
extern u8 pifRam[];
s32 setupJoybusPoll(s32);
void readControllerStatus();
void waitContLock();
void releasePadReadLock();
s32 __osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);
inline static int inline_fn(s32 arg0, u8 arg1)
{
  return arg0 != arg1;
}

/* Reads controller status over SI DMA until it is stable and stores the bitmask of connected pads. */ s32 readPadConnectedMask(s32 msgQueue, u8 *connectedMask)
{
  s32 ret;
  s32 dummyMsg;
  s32 channel;
  s32 connected = 0;
  u8 bitpattern;
  CS data[4];
  s32 retries = 3;
  u8 *pifPtr;
  waitContLock();
  pifPtr = pifRam;
  do
  {
    setupJoybusPoll(0);
    __osSiRawStartDma(1, pifPtr);
    osRecvMesg(msgQueue, &dummyMsg, 1);
    ret = __osSiRawStartDma(0, pifPtr);
    osRecvMesg(msgQueue, &dummyMsg, 1);
    readControllerStatus(&bitpattern, data);
    for (channel = 0; channel < gJoybusDeviceCount; channel++)
    {
      if (!(data[channel].status & 4))
      {
        retries--;
        break;
      }
    }

    if (inline_fn(channel, gJoybusDeviceCount))
    {
      continue;
    }
    retries = 0;
  }
  while (retries > 0);
  for (channel = 0; channel < gJoybusDeviceCount; channel++)
  {
    if ((data[channel].errno == 0) && (data[channel].status & 1))
    {
      connected |= 1 << channel;
    }
  }

  releasePadReadLock();
  *connectedMask = connected;
  return ret;
}

