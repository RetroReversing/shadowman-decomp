s32 streamRead();
extern u8 *imageReadBuffer;
extern u8 *expandedPalette;
/* Reads one image block from the stream into the destination buffer, expanding its 16-bit palette colors to RGB with alpha. Returns the number of bytes consumed from the stream. */
s32 readImageBlock(s32 stream, u8 *entry)
{
  u16 blockSize;
  u8 formatType;
  u32 pixelCount;
  u32 remaining;
  u32 i;
  u32 colorIndex;
  u32 unusedCount;
  u16 *palette;
  u8 *alphaTable;
  u8 *dst;
  s32 lutIndex;
  dst = *((u8 **) (entry + 0xC));
  streamRead(&blockSize, 2, 1, stream);
  streamRead(&formatType, 1, 1, stream);
  streamRead(imageReadBuffer, blockSize, 1, stream);
  switch (formatType)
  {
    case 0:
      pixelCount = ((s32) (entry[5] * entry[4])) >> 1;
      alphaTable = imageReadBuffer + pixelCount + 0x20;
      palette = (u16 *) (imageReadBuffer + pixelCount);
      for (i = 0, colorIndex = 0; i < 0x30; i += 3, colorIndex++)
    {
      expandedPalette[i] = (palette[colorIndex] >> 10) * 8;
      expandedPalette[i + 1] = ((palette[colorIndex] >> 1) >> 1) & 0xF8;
      expandedPalette[i + 2] = (((u8) palette[colorIndex]) & 0x1F) * 8;
    }

      for (i = 0; i < pixelCount; i++)
    {
      lutIndex = (imageReadBuffer[i] >> 4) * 3;
      *(dst++) = expandedPalette[lutIndex];
      *(dst++) = expandedPalette[lutIndex + 1];
      *(dst++) = expandedPalette[lutIndex + 2];
      *(dst++) = alphaTable[i * 2];
      lutIndex = (imageReadBuffer[i] & 0xF) * 3;
      *(dst++) = expandedPalette[lutIndex];
      *(dst++) = expandedPalette[lutIndex + 1];
      *(dst++) = expandedPalette[lutIndex + 2];
      *(dst++) = alphaTable[(i * 2) + 1];
    }

      break;

    case 1:
 __repair_rows: { pixelCount = entry[5] * entry[4]; remaining = blockSize - (pixelCount * 2); { u8 *base = imageReadBuffer + pixelCount; alphaTable = base + remaining; palette = (u16 *) base; } do { remaining = ((remaining >> 1) << 1) + (remaining >> 1); for (i = 0, colorIndex = 0; i < remaining; i += 3, colorIndex++) { expandedPalette[i] = (palette[colorIndex] >> 10) * 8; expandedPalette[i + 1] = (palette[colorIndex] >> 2) & 0xF8; expandedPalette[i + 2] = (((u8) palette[colorIndex]) & 0x1F) * 8; } for (i = 0; i < pixelCount; i++) { lutIndex = imageReadBuffer[i] * 3; *(dst++) = expandedPalette[lutIndex]; *(dst++) = expandedPalette[lutIndex + 1]; *(dst++) = expandedPalette[lutIndex + 2]; *(dst++) = alphaTable[i]; } } while (0); }
if (0) goto __repair_rows;
      break;

    case 2:
      pixelCount = entry[5] * entry[4];
      alphaTable = imageReadBuffer + (pixelCount * 2);
      i = 0;
      if (i < pixelCount) {
        palette = (u16 *) imageReadBuffer;
        do {
      *(dst++) = (palette[i] >> 10) * 8;
      *(dst++) = (palette[i] >> 2) & 0xF8;
      *(dst++) = (((u8) palette[i]) & 0x1F) * 8;
      *(dst++) = alphaTable[i];
        } while (++i < pixelCount);
      }

      break;

  }

  return (blockSize + 6) & 0xFFFF;
}
