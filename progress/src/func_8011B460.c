typedef struct {
    s32 frames;
    s32 unk4;
    s32 *data;
    s32 rate;
    s32 samples;
    s32 *cursor;
} StreamHeader;
extern StreamHeader D_800512D8;
extern s16 D_80028828;
extern s16 huffBitWindow;
extern s16 huffBitsLeft;
extern s16 D_8002882E;
extern s16 D_80028830;

s32 func_8011B460(s32 *data, u32 clock, s32 *frames) {
    D_800512D8.data = data;
    D_800512D8.cursor = data;
    D_800512D8.frames = *D_800512D8.cursor++;
    D_800512D8.samples = *D_800512D8.cursor;
    D_800512D8.rate = *D_800512D8.cursor++;
    D_800512D8.unk4 = *D_800512D8.cursor++;
    D_8002882E = 0;
    D_80028830 = 0;
    D_80028828 = 0;
    huffBitWindow = 0;
    huffBitsLeft = 0;
    *frames = D_800512D8.frames;
    return (u64)((s64)D_800512D8.samples * 256000000) / clock;
}
