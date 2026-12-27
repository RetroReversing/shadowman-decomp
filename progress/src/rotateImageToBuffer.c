s32 unpackImage4bpp(void *, s32, s32);
s32 packImage4bpp(void *, s32);
extern u8 *gImageScratchPixels;
extern u8 *gRotatedImagePixels;

/* Rotates the image in gImageScratchPixels 90 degrees clockwise into gRotatedImagePixels. image[4] is the width and image[5] the height of the source; the header is set up by unpackImage4bpp first. */
void rotateImageToBuffer(u8 *image, s32 arg1, s32 arg2)
{
  u8 *src;
  s32 y;
  s32 x;

  src = gImageScratchPixels + image[4] * (image[5] - 1);
  unpackImage4bpp(image, arg1, arg2);
  for (y = 0; (u32)y < (u32)image[5]; y++) {
    for (x = 0; (u32)x < (u32)image[4]; x++) {
      *(gRotatedImagePixels + y * image[4] + x) = *(src - x * image[4] + y);
    }
  }
  packImage4bpp(image, y);
}
