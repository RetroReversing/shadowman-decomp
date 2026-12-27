typedef struct {
    s32 frames;
    s32 unk4;
    s32 *data;
    s32 rate;
    s32 samples;
    s32 *cursor;
} StreamHeader;
extern StreamHeader gStreamHeader;
extern s16 D_80028828;
extern s16 huffBitWindow;
extern s16 huffBitsLeft;
extern s16 gAdpcmBookReady;
extern s16 D_80028830;

/* Reads the stream header from the start of a stream buffer, resets the ADPCM decoder
 * state, and returns the stream length in microseconds at the given clock rate. */
s32 startAdpcmStream(s32 *streamData, u32 clockRate, s32 *outFrames) {
    gStreamHeader.data = streamData;
    gStreamHeader.cursor = streamData;
    gStreamHeader.frames = *gStreamHeader.cursor++;
    gStreamHeader.samples = *gStreamHeader.cursor;
    gStreamHeader.rate = *gStreamHeader.cursor++;
    gStreamHeader.unk4 = *gStreamHeader.cursor++;
    gAdpcmBookReady = 0;
    D_80028830 = 0;
    D_80028828 = 0;
    huffBitWindow = 0;
    huffBitsLeft = 0;
    *outFrames = gStreamHeader.frames;
    return (u64)((s64)gStreamHeader.samples * 256000000) / clockRate;
}
