u8 readStreamU8(s32);
s16 readStreamS16(s32);
extern s32 entityStream;

void func_80232E84(u8 *arg0, s32 arg1)
{
  u8 flags;
  s16 sum;
  u16 h;
  sum = 0;
  do
  {
    arg0[0] = readStreamU8(entityStream);
    arg0[2] = readStreamU8(entityStream);
    flags = readStreamU8(entityStream);
    h = (*((u16 *) arg0)) & 0xFF80;
    *((u16 *) arg0) = h;
    if ((flags & 2))
    {
      *((u16 *) arg0) = h | (((int) ((arg0[1]) & (0x7F))) | 1);
    }
    if ((flags & 4))
    {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 2;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
    }
    if ((flags & 8))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 4;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x10))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 8;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x20))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 0x10;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x40))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 0x20;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    *((s16 *) (arg0 + 6)) = sum;
    sum += arg0[0];
    *((s16 *) (arg0 + 8)) = readStreamS16(entityStream);
    arg0 += 0x12;
    arg1 -= 1;
  }
  while (arg1 != 0);
}

