/* Bit reader for the unpack decoder: bitsLeft counts the valid bits in bitBuf; src is the next 16-bit input word. */
typedef struct {
    u8 bitsLeft;
    u8 pad[3];
    u8 *src;
    u8 *dst;
    u8 *end;
    u32 bitBuf;
} BitStream;

/* One Huffman table entry: code is matched against the low len bits of the bit buffer. */
typedef struct {
    u32 reserved0;
    u32 reserved4;
    u32 code;
    u16 len;
    u16 reservedE;
} HuffEntry;

static __inline__ u16 unpReadBits(u8 count, BitStream *s)
{
    u16 result = 0;
    u16 mask = 1;

    while (count-- != 0) {
        if (s->bitsLeft == 0) {
            u8 *p = s->src;
            s->bitBuf = (p[3] << 24) + (p[2] << 16) + (p[1] << 8) + p[0];
            s->bitsLeft = 0x10;
            s->src += 2;
        }
        if (s->bitBuf & 1) {
            result |= mask;
        }
        mask <<= 1;
        s->bitBuf >>= 1;
        s->bitsLeft--;
    }
    return result;
}

/* Decodes one symbol: finds the Huffman entry whose code matches the next bits, consumes its length, then reads the extra bits that encode larger values. */
u16 unpDecodeSymbol(HuffEntry *t, BitStream *s)
{
    HuffEntry *e = t;
    u8 i = 0;

    while (e->len == 0 || (s->bitBuf & ((1 << e->len) - 1)) != e->code) {
        e++;
        i++;
    }
    unpReadBits(e->len, s);
    if (i < 2) {
        return i;
    }
    return unpReadBits(i - 1, s) | (1 << (i - 1));
}
