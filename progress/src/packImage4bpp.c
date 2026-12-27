/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern s32 gRotatedImagePixels;

/* Fills the image's pixel buffer (at +0xC) from gRotatedImagePixels, writing each 4-bit value into both nibbles of its byte (v | v << 4). */ void packImage4bpp(void *image) {
    s8 *dst;
    u32 rowBytes;
    u32 pixelCount;
    u32 col;
    u32 rowStart;
    u8 pixel;
    u8 *src;

    rowBytes = (u8) M2C_FIELD(image, u8 *, 4) >> 1;
    pixelCount = M2C_FIELD(image, u8 *, 5) * rowBytes;
    rowStart = 0;
    if (pixelCount != 0) {
        do {
            col = 0;
            do { if (rowBytes != 0) {
                do {
                    src = (u8 *)(gRotatedImagePixels + ((rowStart + col) * 2));
                    dst = M2C_FIELD(image, s32 *, 0xC) + rowStart + col;
                    pixel = *src;
                    col += 1;
                    *dst = pixel + (pixel << 4);
                } while (col < rowBytes);
            } } while (0);
            rowStart += rowBytes;
        } while (rowStart < pixelCount);
    }
}
