u8 readStreamU8(s32);
s16 readStreamS16(s32);
extern s32 entityStream;

/* Reads `remaining` 0x12-byte entity records from entityStream. Each record gets a running
 * start index and its flag bits packed into the low 7 bits of the first halfword. */
void readEntityRecords(u8 *entry, s32 remaining)
{
  u8 flags;
  s16 runningTotal;
  u16 packedWord;
  runningTotal = 0;
  do
  {
    entry[0] = readStreamU8(entityStream);
    entry[2] = readStreamU8(entityStream);
    flags = readStreamU8(entityStream);
    packedWord = (*((u16 *) entry)) & 0xFF80;
    *((u16 *) entry) = packedWord;
    if ((flags & 2))
    {
      *((u16 *) entry) = packedWord | (((int) ((entry[1]) & (0x7F))) | 1);
    }
    if ((flags & 4))
    {
        u32 __repair_or = ((int) ((entry[1]) & (0x7F))) | 2;
        *((u16 *) entry) = ((int) ((*((u16 *) entry)) & (0xFF80))) | __repair_or;
    }
    if ((flags & 8))
    {
      {
        u32 __repair_or = ((int) ((entry[1]) & (0x7F))) | 4;
        *((u16 *) entry) = ((int) ((*((u16 *) entry)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x10))
    {
      {
        u32 __repair_or = ((int) ((entry[1]) & (0x7F))) | 8;
        *((u16 *) entry) = ((int) ((*((u16 *) entry)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x20))
    {
      {
        u32 __repair_or = ((int) ((entry[1]) & (0x7F))) | 0x10;
        *((u16 *) entry) = ((int) ((*((u16 *) entry)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x40))
    {
      {
        u32 __repair_or = ((int) ((entry[1]) & (0x7F))) | 0x20;
        *((u16 *) entry) = ((int) ((*((u16 *) entry)) & (0xFF80))) | __repair_or;
      }
    }
    *((s16 *) (entry + 6)) = runningTotal;
    runningTotal += entry[0];
    *((s16 *) (entry + 8)) = readStreamS16(entityStream);
    entry += 0x12;
    remaining -= 1;
  }
  while (remaining != 0);
}
