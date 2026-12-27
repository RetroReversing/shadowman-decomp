f32 powFloat(f32, f32);
extern u16 D_80000324;
extern u8 gIntensityTable[];
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
/* Fills gIntensityTable with 256 brightness values; the curve's slope comes from a setting read from D_80000324. */ void buildIntensityTable(void) {
    f32 slope = 4.5f - D_80000324 * 0.02f;
    u32 index;

    for (index = 0; index < 256; index++) {
        if (index < 5) {
            gIntensityTable[index] = (u32) MIN(slope * (index * 0.003921569f) * 255.0f, 255.0f);
        } else {
            gIntensityTable[index] = (u32) MIN((powFloat(index * 0.003921569f, slope * 0.1f) * 1.099f - 0.099f) * 255.0f, 255.0f);
        }
    }
}
