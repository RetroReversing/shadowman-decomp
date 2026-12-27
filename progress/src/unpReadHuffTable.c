s32 resetHuffTableSlots();
s32 buildHuffCodes();
/* Reads a table of up to 16 entries of 4-bit values from the bit stream in bitReader into entries (16 bytes each, value at +0xC), then finalises the table. */
void unpReadHuffTable(void *entries, s32 count, void *bitReader)
{
  u16 entryValue;
  s32 remainingBits;
  s32 bitMask;
  s32 bitCount;
  s32 entryIndex;
  s32 entryMask;
  s32 entryBitCount;
  s32 entryRemaining;
  s32 countValue;
  u32 bitBuf;
  void *inPtr;
  void *entryPtr;

  resetHuffTableSlots(entries, count & 0xFF);
  countValue = 0;
  bitMask = 1;
  bitCount = 4;
  do {
    if (*(u8 *)((char *)bitReader) == 0) {
      *(u32 *)((char *)bitReader + 0x10) = (u32)(((*(u8 *)((char *)(*(void **)((char *)bitReader + 4)) + 3)) << 24) + ((*(u8 *)((char *)(*(void **)((char *)bitReader + 4)) + 2)) << 16) + ((*(u8 *)((char *)(*(void **)((char *)bitReader + 4)) + 1)) << 8) + (*(u8 *)((char *)(*(void **)((char *)bitReader + 4)))));
      *(u8 *)((char *)bitReader) = 0x10U;
      *(void **)((char *)bitReader + 4) = (void *)(*(void **)((char *)bitReader + 4) + 2);
    }
    if ((*(u32 *)((char *)bitReader + 0x10)) & 1) {
      countValue |= bitMask;
    }
    bitMask *= 2;
    remainingBits = bitCount - 1;
    bitCount = remainingBits;
    *(u32 *)((char *)bitReader + 0x10) >>= 1;
    (*(u8 *)((char *)bitReader)) -= 1;
  } while ((remainingBits & 0xFF) != 0xFF);

  /* countValue is the number of entries, clamped to 16 */
  {
    s32 n = countValue;
    u32 countByte = n & 0xFF;
    if (countByte) {
      if (0x11U <= countByte) {
        n = 0x10;
      }
      entryPtr = entries;
      entryIndex = 0;
      if (n & 0xFF) {
        do {
          entryValue = 0;
          do {
            entryMask = 1;
          } while (0);
          entryBitCount = 3;
          do {
            if (*(u8 *)((char *)bitReader) == 0) {
              inPtr = *(void **)((char *)bitReader + 4);
              *(u32 *)((char *)bitReader + 0x10) = (u32)(((*(u8 *)((char *)inPtr + 3)) << 24) + ((*(u8 *)((char *)inPtr + 2)) << 16) + ((*(u8 *)((char *)inPtr + 1)) << 8) + (*(u8 *)((char *)inPtr)));
              *(u8 *)((char *)bitReader) = 0x10U;
              *(void **)((char *)bitReader + 4) = (void *)((char *)inPtr + 2);
            }
            bitBuf = *(u32 *)((char *)bitReader + 0x10);
            if (bitBuf & 1) {
              entryValue |= entryMask;
            }
            do {
              entryMask *= 2;
            } while (0);
            entryRemaining = entryBitCount - 1;
            entryBitCount = entryRemaining;
            *(u32 *)((char *)bitReader + 0x10) = bitBuf >> 1;
            (*(u8 *)((char *)bitReader)) -= 1;
          } while ((entryRemaining & 0xFF) != 0xFF);
          *(u16 *)((char *)entryPtr + 0xC) = entryValue;
          entryIndex += 1;
          entryPtr = (char *)entryPtr + 0x10;
        } while ((u32)(entryIndex & 0xFF) < (u32)(n & 0xFF));
      }
      buildHuffCodes(entries, n & 0xFF);
    }
  }
}
