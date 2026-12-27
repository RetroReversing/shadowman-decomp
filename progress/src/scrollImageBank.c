s32 copyDoublewords();
extern u8 *gImageScratchPixels;

typedef struct {
    u8 pad0[4];
    u8 stripSize;
    u8 stripCount;
    u8 pad6[6];
    u8 *data;
} ImageBank;

/* Rotates the strips of an image bank by offset (in half-strip steps): each strip is copied
 * from the scratch buffer at its shifted position, then the whole bank is copied back. */
void scrollImageBank(ImageBank *bank, u8 offset) {
    s32 i;
    s32 half;
    s32 idx;

    offset >>= 1;
    half = bank->stripSize >> 1;
    for (i = 0; i < bank->stripCount; i++) {
        idx = i + offset;
        if (idx >= bank->stripCount) {
            idx -= bank->stripCount;
        }
        copyDoublewords(gImageScratchPixels + idx * half, bank->data + i * half, half);
    }
    copyDoublewords(bank->data, gImageScratchPixels, half * bank->stripCount);
}
