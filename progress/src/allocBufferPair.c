s32 allocZeroedBlock(s32, s32, s32);
extern s32 gBufferPair;

/* Allocates two zeroed 0x22000-byte buffers from one 0x44000-byte block and stores their addresses in gBufferPair. */ void allocBufferPair(void) {
    s16 nextIndex;
    s16 index;
    s32 block;

    block = allocZeroedBlock(0x44000, 3, 0);
    index = 0;
    do {
        *(s32 *)(((s32) (index << 0x10) >> 0xE) + (u8 *)&gBufferPair) = block;
        nextIndex = index + 1;
        index = nextIndex;
        block += 0x22000;
    } while (nextIndex < 2);
}
