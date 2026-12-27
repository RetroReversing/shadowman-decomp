s32 unpackImage4bpp(void);
s32 packImage4bpp(void *image, u32 pixelCount);
extern s32 gImageScratchPixels;
extern s32 gRotatedImagePixels;

/* Rotates an unpacked image 180 degrees: its pixels are copied into gRotatedImagePixels in reverse order, then the result is repacked into the image. */
void rotateImage180(u8 *image)
{
    u32 pixelCount;
    s32 lastPixel;
    u32 rowStart;
    u32 column;

    pixelCount = image[5] * image[4];
    lastPixel = (gImageScratchPixels + pixelCount) - 1;
    unpackImage4bpp();
    rowStart = 0;
    if (pixelCount != 0) {
        do {
            column = 0;
            if (image[4] != 0) {
                do {
                    *(u8 *)(gRotatedImagePixels + rowStart + column) = *(u8 *)(lastPixel - rowStart - column);
                    column++;
                } while (column < image[4]);
            }
            rowStart += image[4];
        } while (rowStart < pixelCount);
    }
    packImage4bpp(image, rowStart);
}
