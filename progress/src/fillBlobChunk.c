u32 readWordAt(s32);

/* Expands a FILL chunk: the word after the tag holds the repeat count in its high 16 bits and the fill byte in bits 8..15 of its low half. Writes that many copies of the byte to dest. */
void fillBlobChunk(s32 chunk, s8 *dest) {
    u32 word;
    u32 count;
    u32 low;
    u32 fillByte;
    u32 i;
    s8 *out;

    out = dest;
    word = readWordAt(chunk + 4);
    count = word;
    low = count & 0xFFFF;
    count = count >> 16;
    i = 0;
    fillByte = low >> 8;
    if (count != 0) {
        do {
            *out = (s8)fillByte;
            i += 1;
            out += 1;
        } while (i < count);
    }
}
