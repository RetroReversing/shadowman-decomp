extern s32 gImageScratchBuffer;
void copyDoublewords(s32 *, s32, s32, s32);

/* Reverses an image's pixel order (a 180 degree rotation) through the scratch buffer. Width is image[4] and height is image[5]. */
void reverseImagePixels(unsigned char *image, s32 arg1, s32 arg2, s32 arg3)
{
  s32 *pixels = *((s32 **) (image + 0xC));
  s32 pixelCount = image[4] * image[5];
  s32 srcOffset = arg3;
  u32 row = 0;
  u32 col;
  u32 width;
  s32 rowOffset;
  s32 scratch;
  if (image[5] != 0)
  {
    scratch = gImageScratchBuffer;
    do
    {
      col = 0;
      if ((width = image[4]) != 0)
      {
        srcOffset = 4;
        do
        {
          rowOffset = (row * width) * 4;
          *((s32 *) ((rowOffset + scratch) + (col * 4))) = *((s32 *) (((((char *) pixels) + (pixelCount * 4)) - rowOffset) - srcOffset));
          col++;
          srcOffset += 4;
        }
        while (col < (width = image[4]));
      }
      row++;
    }
    while (row < ((u8) image[5]));
  }
  copyDoublewords(*((s32 **) (image + 0xC)), gImageScratchBuffer, pixelCount * 4, srcOffset);
}
