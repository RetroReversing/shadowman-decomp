typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 bitsLeft;
    u8 *ptr;
    char pad[8];
    u32 buf;
} UnpBitStream;

/* Reads numBits bits from the stream, least significant bit first, into the low bits of the result. The stream refills 16 bits at a time from two bytes at ptr. */
/* Reads numBits bits LSB-first from the stream; each refill loads a 32-bit word from ptr and advances ptr by 2 bytes, so the stream yields 16 new bits per refill. */ u16 unpReadBits(u8 numBits, UnpBitStream *stream)
{
    u16 value = 0;
    u16 bitMask = 1;
    u8 *src;

    while (numBits-- != 0) {
        if (stream->bitsLeft == 0) {
            src = stream->ptr;
            stream->buf = (src[3] << 24) + (src[2] << 16) + (src[1] << 8) + src[0];
            stream->bitsLeft = 0x10;
            stream->ptr += 2;
        }
        if (stream->buf & 1) {
            value |= bitMask;
        }
        bitMask <<= 1;
        stream->buf >>= 1;
        stream->bitsLeft--;
    }
    return value;
}
