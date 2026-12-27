s32 copyDoublewords();
extern s32 gImageScratchBuffer;
/* Copies an image's pixels from the scratch buffer into its destination, reversing the order of each row. */ void mirrorImageRows(u8 *image)
{
  u32 index;
  u32 col;
  u32 pixelCount;
  s32 dstBase;
  u32 srcBase;
  pixelCount = image[4] * image[5];
  dstBase = *((s32 *) (image + 0xC));
  copyDoublewords(gImageScratchBuffer, dstBase, pixelCount * 4);
  if (1)
  {
    index = 0;
  }
  if (index < pixelCount)
  {
    srcBase = gImageScratchBuffer;
    do
    {
      for (col = 0; col < image[4]; col++)
      {
        *((s32 *) (((index * 4) + dstBase) + (col * 4))) = *((s32 *) ((((srcBase + (index * 4)) + (image[4] * 4)) - 4) - (col * 4)));
      }

      index += image[4];
    }
    while (index < pixelCount);
  }
}

