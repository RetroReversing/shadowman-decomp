extern s32 D_8001E430;
extern s32 rncHeader;
extern s32 D_8004ADDC;
extern s32 rncOutputSize;
s32 readWordAt(s32);
s32 buildChunkTable(s32 *, s32, void *);

/* Sets up the RNC decoder state for one entry of a stream table: reads the entry's word, sets the decoder's header and output sizes, resets its counters, builds its chunk table, and returns the decoder. */ s32 initRncDecoder(s32 *streamTable, s32 entryIndex) {
    s32 *decoder = &D_8001E430;
    decoder[2] = readWordAt(*streamTable + entryIndex * 0xC + 4);
    decoder[3] = 1;
    decoder[7] = rncHeader;
    decoder[8] = D_8004ADDC;
    decoder[10] = rncOutputSize;
    decoder[1] = 0;
    decoder[9] = -1;
    decoder[6] = 0;
    buildChunkTable(streamTable, entryIndex, decoder);
    return (s32)decoder;
}
