s16 *allocZeroedBlock(s32, s32, s32);
s32 loadBlobChunk(s32, void *, s32, s32 *);
s32 getBlobEntryWord(s32, s32);
s32 func_8022FE7C(void *);
s32 func_8023033C(void);
s32 flushCacheEntries(s32);
void *allocCacheBlock(s32);
s32 func_80261428(s32, void *);
s32 loadPointStateFile(s32, s32, s32);
void func_802D0850(s32 *, s32, s32);
extern s32 D_20DC40;
extern s32 D_8004AE18;
s32 func_80260CA0(s32 arg0, s32 arg1)
{
  int count;
  s32 i;
  s32 j;
  u16 *src;
  s16 *dst;
  u8 *record;
  void *base;
  if (arg1 == (-1)) goto fail;
  if (arg0 == 0) return 0;
  func_8023033C();
  flushCacheEntries(0);
  src = allocCacheBlock(getBlobEntryWord(arg0, arg1));
  loadBlobChunk(arg1, src, arg0, &D_8004AE18);
  base = src;
  if ((s16)src[0] != 0x4572) goto fail;
  if ((s16)src[1] != 0x7363) return 0;
  {
    s32 magic = ((s16 *)src)[2];
    src += 3;
    if (magic == 0x3031) goto valid;
  }
fail:
  return 0;
valid:
  count = (s16)*src++;
  for (i = 0; i < count; i++)
  {
    if ((i & 4) != 0)
      func_802D0850(&D_20DC40, i, count);
    record = (u8 *)src - 4;
    src = (u16 *)((u8 *)src + 0x24);
    if (*(s16 *)(record + 0x26) != 0)
    {
      dst = allocZeroedBlock((*(s16 *)(record + 0x26) + 1) * 2, 2, 0);
      *(s16 **)record = dst;
      for (j = 0; j < *(s16 *)(record + 0x26); j++)
        *dst++ = *src++;
      *dst = -1;
      if ((*(u16 *)(record + 0x26) & 1) != 0)
        src++;
    }
    else
    {
      *(u16 **)record = 0;
    }
    func_80261428(1, record);
  }
  func_8022FE7C(base);
  loadPointStateFile(arg0, arg1, (u8 *)src - (u8 *)base);
  flushCacheEntries(1);
  return 1;
}

