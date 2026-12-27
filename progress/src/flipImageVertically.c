#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK copyDoublewords(s32, s32, u32);               /* extern */
extern s32 gImageScratchPixels;

/* Flips an unpacked image vertically: copies its pixels to scratch, then writes the rows back in reverse order. */
void flipImageVertically(void *image) {
    u32 imageBytes;
    u32 rowBytes;
    u32 offset;
    u8 height;
    u32 lastRowOffset;

    height = M2C_FIELD(image, u8 *, 5);
    rowBytes = (u8) M2C_FIELD(image, u8 *, 4) >> 1;
    imageBytes = rowBytes * height;
    lastRowOffset = (height - 1) * rowBytes;
    offset = 0;
    copyDoublewords(gImageScratchPixels, M2C_FIELD(image, s32 *, 0xC), imageBytes);
    if (imageBytes != 0) {
        do {
            copyDoublewords(M2C_FIELD(image, s32 *, 0xC) + offset, gImageScratchPixels + (lastRowOffset - offset), rowBytes);
            offset += rowBytes;
        } while (offset < imageBytes);
    }
}
