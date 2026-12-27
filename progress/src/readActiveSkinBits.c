typedef struct { char pad[0x18]; u8 *buf; s32 pad2; s16 n; } T;
extern T *activeSkin;
extern s32 entityStream;
s8 readStreamU8();

/* Reads one bit per active skin entry, rounded up to whole bytes, from the entity stream into the skin's buffer; returns the pointer past the bytes written. */ s32 readActiveSkinBits(u8 *dst) {
    s32 n;
    u32 byteIndex;
    s32 byteCount;
    n = activeSkin->n;
    activeSkin->buf = dst;
    byteCount = (n + 7) / 8;
    for (byteIndex = 0; byteIndex < byteCount; byteIndex++) {
        activeSkin->buf[byteIndex] = readStreamU8(entityStream);
    }
    dst += byteCount;
    return (s32)dst;
}
