extern s32 gImageScratchPixels;
/* Expands the image's packed 4bpp pixels into one byte per pixel in gImageScratchPixels: each packed byte gives two pixels, high nibble first. */ void unpackImage4bpp(void *image)
{
  u32 pixelCount;
  u32 column;
  u32 rowStart;
  u32 height;
  u8 packedByte;
  height = (*((u8 *) (((char *) image) + 5))); pixelCount = height * (*((u8 *) (((char *) image) + 4)));
  rowStart = 0;
  if (pixelCount != 0)
  {
    do
    {
      column = 0;
      if ((*((u8 *) (((char *) image) + 4))) != 0)
      {
        do
        {
          packedByte = *((u8 *) ((*((s32 *) (0xC + ((char *) image)))) + ((rowStart + column) >> 1)));
          *((s8 *) ((gImageScratchPixels + rowStart) + column)) = (s8) (packedByte >> 4);
          *((s8 *) (((char *) ((gImageScratchPixels + rowStart) + column)) + 1)) = (s8) (packedByte & 0xF);
          column += 2;
        }
        while (column < ((u8) (*((u8 *) (((char *) image) + 4)))));
      }
      rowStart += *((u8 *) (((char *) image) + 4));
    }
    while (rowStart < pixelCount);
  }
}
