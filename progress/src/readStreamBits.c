typedef struct {
    u8 pad0[0x14];
    u16 *cursor;
} BitStream;
extern u16 D_800286C0[];
extern u16 D_800286E4[];
extern u16 D_80028828;
extern u16 D_800506A0;

#define BIG16(x) (x) /* the stream is big-endian, and so is this machine */
/* Reads numValues bit-packed values of width bits each from a big-endian 16-bit stream, sign-extending them when isSignedValue is set. */ s32 readStreamBits(s16 *out, u16 width, u16 numValues, s16 isSignedValue, BitStream *stream) {
    s16 valueIndex;
    u16 bitsFromNext;
    s32 value;
    u16 chunk;

    if (D_80028828 == 0) {
        D_800506A0 = *stream->cursor++; D_800506A0 = BIG16(D_800506A0); D_80028828 = 16;
    }
    for (valueIndex = 0; valueIndex < numValues; valueIndex++) {
        if (D_80028828 < width) {
            bitsFromNext = width - D_80028828;
            chunk = D_800506A0 & D_800286C0[D_80028828]; out[valueIndex] = chunk << bitsFromNext;
            D_800506A0 = *stream->cursor++; D_800506A0 = BIG16(D_800506A0);
            chunk = D_800506A0 >> (16 - bitsFromNext); chunk &= D_800286C0[bitsFromNext]; out[valueIndex] |= chunk;
            if (isSignedValue && (out[valueIndex] & D_800286E4[width])) {
                out[valueIndex] |= ~D_800286C0[width];
            }
            D_80028828 = 16 - bitsFromNext;
        } else {
            value = (D_800506A0 >> (D_80028828 - width)) & D_800286C0[width];
            out[valueIndex] = value;
            if (isSignedValue && (out[valueIndex] & D_800286E4[width])) {
                out[valueIndex] |= ~D_800286C0[width];
            }
            D_80028828 -= width;
        }
    }
    return 1;
}
