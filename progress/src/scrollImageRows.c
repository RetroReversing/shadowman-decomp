typedef struct { u8 pad0[4]; u8 width; u8 height; u8 pad6[6]; s32 pixels; } ImageHeader;
s32 copyDoublewords(s32, s32, u32);
extern s32 gImageScratchPixels;

/* Scrolls each row of a 4bpp image sideways by scroll pixels, wrapping at the row end. The result is staged in gImageScratchPixels and copied back over the image pixels. */
void scrollImageRows(ImageHeader *image, u8 scroll)
{
    s32 y, x, dst;
    s32 w;
    u8 shift;
    shift = scroll >> 1;
    w = image->width >> 1;
    for (y = 0; y < image->height; y++) {
        for (x = 0; x < w; x++) {
            dst = x + shift;
            if (dst >= w) {
                dst -= w;
            }
            *(u8 *)(gImageScratchPixels + y * w + dst) = *(u8 *)(image->pixels + y * w + x);
        }
    }
    copyDoublewords(image->pixels, gImageScratchPixels, w * image->height);
}
