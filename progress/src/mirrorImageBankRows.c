s32 copyDoublewords();
extern s32 gImageScratchPixels;

/* Copies the bank data to the scratch buffer, then writes it back with each row mirrored
 * left to right and the two nibbles of every byte swapped. Rows are half a strip wide. */
void mirrorImageBankRows(void *bank) {
    u32 half;
    u32 bankSize;
    u32 col;
    u32 row;
    u32 dstIndex;
    u32 next;
    u8 pixel;

    half = *(u8 *)((s8 *)bank + 4) >> 1;
    bankSize = half * *(u8 *)((s8 *)bank + 5);
    copyDoublewords(gImageScratchPixels, *(s32 **)((s8 *)bank + 0xC), bankSize);
    row = 0;
    if (bankSize != 0) {
        do {
            col = 0;
            if (half != 0) {
                do {
                    u8 *dst;
                    dstIndex = row + col;
                    dst = *(u8 **)((s8 *)bank + 0xC) + dstIndex;
                    next = col + 1;
                    pixel = *(u8 *)((gImageScratchPixels + row + half) - next);
                    col = next;
                    *dst = (pixel >> 4) + (pixel << 4);
                } while (col < half);
            }
            row += half;
        } while (row < bankSize);
    }
}
