s32 copyDoublewords(s32, s32, u32);
extern s32 gImageScratchBuffer;

/* Flips an image vertically: copies its pixels to the scratch buffer, then writes them back one row at a time from the bottom row up. Width is image[4] and height is image[5]. */ void flipImageRows(u8 *image)
{
    u32 i = 0;
    u32 pixelCount;
    s32 pixels;
    u32 lastRowStart;
    u32 rowBytes;
    pixelCount = image[5] * image[4];
    pixels = *(s32 *)(image + 0xC);
    rowBytes = image[4] << 2;
    lastRowStart = pixelCount - image[4];
    copyDoublewords(gImageScratchBuffer, pixels, pixelCount << 2);
    for (i = 0; i < pixelCount; i += image[4]) {
        copyDoublewords(pixels + (i << 2), (gImageScratchBuffer + (lastRowStart << 2)) - (i << 2), rowBytes);
    }
}
