s32 initRncDecoder(void *, s32);
void closeFile(s32);
void streamRead(void *, s32, s32, s32);
void formatToBuffer(void *, void *, s32);
s32 lookupCodeByName(void *, void *);
void loadTrackByName(s32, void *, s32, s32);
void findStreamTag(s32, s32);
extern u8 D_201450[];
extern u8 D_21B1A0[];
extern u8 D_8004AE40[];
extern s32 cueSampleLimit;
extern u32 cueSampleOffsets[];
extern s32 cueIndex;

/* Loads the cue-marker chunk of a track's WAV file into cueSampleOffsets, ending the list with -1, and clears the cue state. */
void loadWavCueMarkers(s32 trackIndex)
{
    u8 trackName[0x40];
    u32 chunkTag;
    u32 chunkSize;
    s32 trackId;
    s32 stream;
    u32 i;

    formatToBuffer(trackName, D_21B1A0, trackIndex);
    trackId = lookupCodeByName(trackName, D_201450) & 0xFFFF;
    if (trackId != 0xFFFF) {
        loadTrackByName(0, trackName, 1, 0x7F);
        stream = initRncDecoder(D_8004AE40, trackId);
        streamRead(&chunkTag, 4, 1, stream);
        findStreamTag(stream, 0x45564157);
        findStreamTag(stream, 0x4D41524B);
        streamRead(&chunkSize, 4, 1, stream);
        chunkSize = chunkSize >> 2;
        i = 0;
        while (i < chunkSize) {
            streamRead(&cueSampleOffsets[i], 4, 1, stream);
            i += 1;
        }
        cueSampleOffsets[i] = -1;
        closeFile(stream);
        cueSampleLimit = 0;
        cueIndex = 0;
    }
}
