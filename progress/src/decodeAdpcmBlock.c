typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Entry;
typedef struct {
    u8 pad0[0x18];
    s16 scale[0x50];
    s16 coef[0x100];
} Block;
s16 readStreamBits(s16 *, s32, s32, s32, Block *);
s16 huffDecodeSymbols(Entry *, s16 *, s32, s16 *, Block *);
extern s16 gAdpcmBookReady;
extern Entry gAdpcmHuffTable[];
extern s16 gAdpcmPrevScale[];

/* Decodes one ADPCM block's predictor scales and coefficients. The first block reads the
 * Huffman tables from the stream; later blocks add their deltas to the previous scales.
 * Returns 1 on success, -1 if the stream is malformed. */
s32 decodeAdpcmBlock(Block *block) {
    s16 symIndex;
    s16 i;
    s32 decoded;
    s16 prev;
    Entry *entry = gAdpcmHuffTable;

    if (gAdpcmBookReady == 0) {
        gAdpcmBookReady = 1;
        prev = readStreamBits(block->scale, 6, 16, 0, block);
        if (prev <= 0) goto fail;
        entry->unkC += 0x60;
        for (i = 0; i < 16; i++) {
            gAdpcmPrevScale[i] = block->scale[i];
        }
        while (entry->unk0 != 0) {
            entry++;
        }
    } else {
        decoded = huffDecodeSymbols(entry, block->scale, 16, &symIndex, block);
        if (decoded != 16) return -1;
        entry += symIndex;
        for (i = 0; i < 16; i++) { gAdpcmPrevScale[i] = block->scale[i] += (prev = gAdpcmPrevScale[i]); }
    }
    decoded = huffDecodeSymbols(entry, block->coef, 256, &symIndex, block);
    if (decoded != 256) {
fail:   return -1;
    }
    return 1;
}
