typedef struct { u32 w0; u32 w1; } Awords19C48;
typedef union { Awords19C48 words; long long int force; } Acmd19C48;
typedef struct { u8 pad_0[0x28]; s32 *unk_28; u8 pad_2C[0xC]; s32 unk_38; } S19C48;
extern u32 D_800286A0;
#define CUR D_800286A0
u32 nextStreamPcmBuffer(void);
void osWritebackDCache(u32, s32);

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aClear(pkt, d, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(2, 24, 8) | SHL(d, 0, 24); _a->words.w1 = (u32)(c); }
#define aSetBuf(pkt, i, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(8, 24, 8) | SHL(i, 0, 16); _a->words.w1 = SHL(c, 0, 16); }
#define aLoad(pkt, s) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(4, 24, 8); _a->words.w1 = (u32)(s); }
#define aMove(pkt, i, o, c) { Acmd19C48 *_a = (Acmd19C48 *)pkt; _a->words.w0 = SHL(10, 24, 8) | SHL(i, 0, 24); _a->words.w1 = SHL(o, 16, 16) | SHL(c, 0, 16); }

/* Builds audio RSP commands that stream sample data from the ROM into DMEM in chunks, one buffer load and move per chunk. */ Acmd19C48 *buildAudioStreamCmds(S19C48 *streamIn, s16 *dmemAddrPtr, s32 count, s32 arg3, Acmd19C48 *p) {
    Acmd19C48 *cmd = p;
    s32 remainingBytes = count;
    S19C48 *stream = streamIn;
    s32 dmemAddr = *dmemAddrPtr;
    s32 n;
    s32 lenBytes;
    s32 srcOffset;
    s32 dmemPad;
    u32 *streamPosPtr;

    if (*stream->unk_28 == 0) {
        aClear(cmd++, dmemAddr, remainingBytes << 1);
        return cmd;
    }
    while (remainingBytes != 0) {
        streamPosPtr = &D_800286A0;
        n = remainingBytes;
        { { { if (stream->unk_38 == 0) {
            CUR = nextStreamPcmBuffer();
            if (CUR == 0) {
                aClear(cmd++, dmemAddr, remainingBytes << 1);
                return cmd;
            }
            osWritebackDCache(CUR, 0x200);
            stream->unk_38 = 0x100;
        } } } }
        if (stream->unk_38 < n) {
            n = stream->unk_38;
        }
        srcOffset = CUR & 7;
        lenBytes = (n << 1); lenBytes += srcOffset;
        if (dmemAddr & 7) {
            dmemPad = 8 - (dmemAddr & 7);
        } else {
            dmemPad = 0;
        }
        aSetBuf(cmd++, dmemAddr + dmemPad, lenBytes + 8 - (lenBytes & 7));
        aLoad(cmd++, (CUR & 0x1FFFFFFF) - srcOffset);
        if (srcOffset != 0 || dmemPad != 0) {
            aMove(cmd++, dmemAddr + srcOffset + dmemPad, dmemAddr, n << 1);
        }
        remainingBytes -= n;
        dmemAddr += n << 1;
        *streamPosPtr += n << 1;
        stream->unk_38 -= n;
    }
    return cmd;
}


