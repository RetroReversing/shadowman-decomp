s32 decodeRncChunk();
s32 fillBlobChunk();
u32 readWordAt(s32);
void copyChunkRaw(s32,s32,s32);
typedef struct {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    s32 unkC;
    s32 unk10;
    s32 *unk14;
    s32 unk18;
    s32 unk1C;
    u8 *unk20;
    u32 unk24;
    s32 unk28;
} Stream44;
/* Returns the next byte of a stream, loading and decompressing its 16 KB chunk into the buffer when the read position moves into a new chunk; returns 0xFF at end of stream. */ u8 readStreamByte(Stream44 *stream) {
    s32 chunkAddr;
    u32 chunkIndex;
    u32 chunkOffset;
    if (stream->unk4 >= stream->unk8) {
        return 0xFF;
    }
    chunkIndex = stream->unk4 >> 14;
    if (stream->unk24 != chunkIndex) {
        stream->unk24 = chunkIndex;
        if (stream->unk18 == 1) {
            chunkOffset = stream->unk14[0];
            chunkOffset += chunkIndex << 14;
            chunkOffset += 8;
            copyChunkRaw(chunkOffset, (s32)stream->unk20, 0x4000);
        } else if (stream->unk18 == 0) {
            chunkAddr = stream->unk14[chunkIndex];
            switch (readWordAt(chunkAddr)) {
            case 0x524E5801:
            case 0x524E4301:
                decodeRncChunk(chunkAddr, stream->unk1C, stream->unk20, stream->unk28);
                break;
            case 0x46494C4C:
                fillBlobChunk(chunkAddr, stream->unk20);
                break;
            case 0x524E4302:
            case 0x524E5802:
                break;
            }
        }
    }
    chunkOffset = stream->unk4 & 0x3FFF;
    stream->unk4++;
    return stream->unk20[chunkOffset];
}
