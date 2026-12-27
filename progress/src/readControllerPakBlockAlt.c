/* identical to readControllerPakBlock (matched), with its names changed by decompdecomp */
extern s32 D_80027700[];
extern u8 D_8004EE40[];
extern u8 pifRam[];
extern u8 joybusTableInitialized;
extern u8 D_8004EF40[];
void osRecvMesg(s32, s32, s32);
u8 controllerPakCrc(void *);
void waitContLock(void);
void releasePadReadLock(void);
void __osSiRawStartDma(s32, void *);

typedef struct { u8 b[0x28]; } Blk;

/* Same as readControllerPakBlock, but reads through the second controller pak buffer and its own check table. */ u32 readControllerPakBlockAlt(s32 *a)
{
  Blk sp10;
  u8 *dataPtr = pifRam;
  s32 skipIndex;
  u32 status;

  if (D_80027700[a[2]] == 0)
    return 5;
  waitContLock();
  joybusTableInitialized = 3;
  __osSiRawStartDma(1, D_8004EE40 + (a[2] << 6));
  osRecvMesg(a[1], 0, 1);
  __osSiRawStartDma(0, dataPtr);
  osRecvMesg(a[1], 0, 1);
  if (a[2] != 0)
  {
    for (skipIndex = 0; skipIndex < a[2]; skipIndex++)
      dataPtr++;
  }
  sp10 = *(Blk *)dataPtr;
  status = (sp10.b[2] & 0xC0) >> 4;
  if (status == 0 && controllerPakCrc(D_8004EF40) != sp10.b[0x26])
    status = 4;
  releasePadReadLock();
  return status;
}
