f32 sqDistanceWithin(f32, f32, s32, s32, f32, f32, f32);
s32 getPathSearchDepth(void);
extern s32 pathNodes;
extern void *gPlayerMotion;

s32 func_80272538(s32 arg0) {
    s32 op;
    s8 *t, *state;
    void **base;
    u32 idx = (u8)arg0;
    u32 offset;
    getPathSearchDepth();
    op = pathNodes;
    offset = idx * 0x34;
    t = (s8 *)(offset + op);
    state = *(base = &gPlayerMotion);
    {
    f32 y = *(f32 *)(state + 0x28);
    f32 w = *(f32 *)(t + 0x10);
    return sqDistanceWithin(*(f32 *)(t + 4), *(f32 *)(t + 8), *(s32 *)(t + 0xC), *(s32 *)(state + 0x24), y, *(f32 *)(state + 0x2C), w) != 0.0f;
    }
}
