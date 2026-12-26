typedef struct {
    u8 pad0[0x14];
    u16 *cursor;
} BitStream;
extern u16 D_800286C0[];
extern u16 D_800286E4[];
extern u16 D_80028828;
extern u16 D_800506A0;

#define BIG16(x) (x) /* the stream is big-endian, and so is this machine */
s32 readStreamBits(s16 *out, u16 bits, u16 count, s16 isSigned, BitStream *stream) {
    s16 i;
    u16 need;
    s32 value;
    u16 word;

    if (D_80028828 == 0) {
        D_800506A0 = *stream->cursor++; D_800506A0 = BIG16(D_800506A0); D_80028828 = 16;
    }
    for (i = 0; i < count; i++) {
        if (D_80028828 < bits) {
            need = bits - D_80028828;
            word = D_800506A0 & D_800286C0[D_80028828]; out[i] = word << need;
            D_800506A0 = *stream->cursor++; D_800506A0 = BIG16(D_800506A0);
            word = D_800506A0 >> (16 - need); word &= D_800286C0[need]; out[i] |= word;
            if (isSigned && (out[i] & D_800286E4[bits])) {
                out[i] |= ~D_800286C0[bits];
            }
            D_80028828 = 16 - need;
        } else {
            value = (D_800506A0 >> (D_80028828 - bits)) & D_800286C0[bits];
            out[i] = value;
            if (isSigned && (out[i] & D_800286E4[bits])) {
                out[i] |= ~D_800286C0[bits];
            }
            D_80028828 -= bits;
        }
    }
    return 1;
}
