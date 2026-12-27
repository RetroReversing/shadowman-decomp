s32 decodeRncChunk(s32, s32, s32, s32);
s32 fillBlobChunk(s32, s32);
u32 readWordAt(s32);
s32 copyChunkRaw(s32, s32, u32);
extern s32 rncHeader;
extern s32 rncOutputSize;

/* Walks a blob of tagged chunks from src (RNC, FILL, RAW! or END!), writing each one into dest in 16 KB steps until END!. */ void unpackBlobChunks(s32 src, s32 dest) {
    u32 chunkTag;
    u32 rawSize;

    do {
        chunkTag = readWordAt(src);
        switch (chunkTag) {
        case 0x524E4301:
        case 0x524E5801:
            src = decodeRncChunk(src, rncHeader, dest, rncOutputSize);
            dest += 0x4000;
            break;
        case 0x46494C4C:
            fillBlobChunk(src, dest);
            src += 8;
            dest += 0x4000;
            break;
        case 0x52415721:
            rawSize = readWordAt(src + 4);
            src += 8;
            while (rawSize & 3) rawSize++;
            copyChunkRaw(src, dest, rawSize);
            src += rawSize;
            break;
        case 0x454E4421:
            return;
        }
    } while (chunkTag != 0x454E4421);
}
