s32 unpackImage4bpp(void);
s32 packImage4bpp(void *image, u32 height);
extern s32 gImageScratchPixels;
extern s32 gRotatedImagePixels;

/* Rotates an image's unpacked 4bpp pixels 90 degrees clockwise into gRotatedImagePixels, then packs the result back into the image. */
void rotateImage90Clockwise(u8 *image) {
    s32 srcStart;
    u32 row;
    u32 col;

    srcStart = (gImageScratchPixels + image[4]) - 1;
    unpackImage4bpp();
    row = 0;
    if (image[5] != 0) {
        do {
            for (col = 0; col < image[4]; col += 1) {
                *(u8 *)(gRotatedImagePixels + row * image[4] + col) = *(u8 *)(srcStart + col * image[4] - row);
            }
            row++;
        } while (row < image[5]);
    }
    packImage4bpp(image, row);
}
