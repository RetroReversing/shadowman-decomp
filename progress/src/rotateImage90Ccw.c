s32 copyDoublewords();
extern s32 *gImageScratchBuffer;
typedef struct { u8 pad[4]; u8 width; u8 height; u8 pad2[6]; s32 *pixels; } PixelBlock;

/* Rotates a square 32-bit image 90 degrees counter-clockwise through the scratch buffer,
 * then copies the result back over the image's pixels. */
void rotateImage90Ccw(PixelBlock *image)
{
    s32 *src = image->pixels;
    u32 row = 0;
    if (image->height) {
        s32 *dst = gImageScratchBuffer;
        do {
            u32 col = 0;
            for (; col < image->width; col++) {
                *(s32 *)((char *)(dst + row * image->width) + col * 4) = *(s32 *)((char *)(src + col * image->width) + image->width * 4 - (row + 1) * 4);
            }
            row++;
        } while (row < image->height);
    }
    copyDoublewords(image->pixels, gImageScratchBuffer, image->width * image->height * 4);
}
