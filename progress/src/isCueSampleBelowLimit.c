extern f32 targetDistanceBand[];
extern s32 cueSampleLimit;
extern s32 cueSampleOffsets[];
extern s32 cueIndex;

/* Returns 1 when the current cutscene cue has ended or its interpolated sample position is below cueSampleLimit, else 0. */ s32 isCueSampleBelowLimit(void) {
    s32 *offsets = cueSampleOffsets;
    s32 index = cueIndex;
    s32 prevOffset = cueSampleOffsets[index - 1];
    s32 curOffset;
    s32 result = 0;
    f32 baseOffset;
    if (prevOffset == -1) return 1;
    curOffset = cueSampleOffsets[index];
    if (curOffset == -1) return 1;
    baseOffset = 0.0f;
    if (index != 0) baseOffset = (f32)prevOffset;
    if ((s32)(baseOffset + ((f32)curOffset - baseOffset) * targetDistanceBand[1]) < cueSampleLimit) result = 1;
    return result;
}
