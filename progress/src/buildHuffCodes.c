s32 reverseBits(u32, u8);
typedef struct { s32 unk0; s32 unk4; s32 code; u16 len; u16 unkE; } HuffEntry;

/* Assigns canonical Huffman codes to the first count table entries: codes are handed out in order of increasing length, then table order, and each is stored bit-reversed (via reverseBits) for LSB-first reading. */
void buildHuffCodes(HuffEntry *entries, u8 count) {
    u16 len;
    u16 i;
    HuffEntry *p;
    u32 code;
    u32 inc;

    for (len = 1, code = 0, inc = 0x80000000; len <= 16; len++, inc >>= 1) {
        for (i = 0, p = entries; i < count; i++, p++) {
            if (p->len == len) {
                u32 codeValue = code / inc;
                code += inc;
                p->code = reverseBits(codeValue, len);
            }
        }
    }
}
