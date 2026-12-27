s32 copyDoublewords(s32, s32, s32);
s32 readWordAt(s32);
s32 copyChunkRaw(s32, s32, s32);

/* Copies one RNC chunk from src to dst: its stored length plus the 0x12-byte header, rounded up to 8 bytes; negative src is read through copyChunkRaw. Returns the copied size. */ s32 copyRncChunk(s32 src, s32 dst) {
    s32 size;

    size = readWordAt(src + 8) + 0x12;
    if (size & 7) {
        do {
            size += 1;
        } while (size & 7);
    }
    if (src >= 0) {
        copyDoublewords(src, dst, size);
    } else {
        copyChunkRaw(src, dst, size);
    }
    return size;
}
