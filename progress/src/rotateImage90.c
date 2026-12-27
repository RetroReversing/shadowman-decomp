extern s32 gImageScratchBuffer;
volatile char copyDoublewords(s32 *, s32, s32, s32);
/* Rotates an image of 32-bit pixels 90 degrees into the scratch buffer (row-major, width at +4, height at +5, pixel pointer at +0xC), then hands both buffers to copyDoublewords. */ void rotateImage90(u8 *image)
{
  s32 srcPixels = *((s32 *) (image + 0xC));
  u32 row = 0;
  u32 col;
  u32 width;
  s32 dstPixels;
  s32 w;
  if (image[5] != 0)
  {
    dstPixels = gImageScratchBuffer;
    do
    {
      col = 0;
      if ((width = image[4]) != 0)
      {
        do
        {
          ;
          *((s32 *) ((col * 4) + (((row * width) * 4) + dstPixels))) = *((s32 *) ((row * 4) + ((srcPixels + ((width * (image[5] - 1)) * 4)) - ((col * width) * 4))));
          col++;
        }
        while (col < (width = image[4]));
      }
      row++;
    }
    while (row < image[5]);
  }
  copyDoublewords(*((s32 **) (image + 0xC)), gImageScratchBuffer, (image[4] * image[5]) * 4, row);
}

