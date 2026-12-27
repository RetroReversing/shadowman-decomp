s32 decodeAdpcmBlock(s32 *);
s32 fftFrameToPcm(void *, s32 *);
extern u16 streamBufferIndex;
extern s32 gStreamHeader;
extern u8 streamPcmBuffers[];

/* Decodes the next ADPCM block into the ring of PCM buffers and returns the buffer to play, or NULL when the stream is finished. */ void *nextStreamPcmBuffer(void) {
    s32 *streamHeader = &gStreamHeader;
    u16 *bufferIndex;
    void *pcmBuffer;
    if (streamHeader[4] == 0) {
        return NULL;
    }
    decodeAdpcmBlock(streamHeader);
    bufferIndex = &streamBufferIndex;
    *bufferIndex = *bufferIndex + 1;
    if ((u32)(*bufferIndex & 0xFFFF) >= 6U) {
        *bufferIndex = 0;
    }
    fftFrameToPcm(streamPcmBuffers + (*bufferIndex << 9), streamHeader);
    pcmBuffer = streamPcmBuffers + (*bufferIndex << 9);
    streamHeader[4] = streamHeader[4] - 1;
    return pcmBuffer;
}
