typedef struct {
    s16 x, y, w, h, w2, h2;
    s32 mC;
    s32 m10;
    u8 m14, m15;
    s16 m16;
    u8 m18, m19, m1A, m1B;
} Rec8021FB8C;
extern Rec8021FB8C *allocSpriteRecord(s32, s32);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 spriteListCost;
extern f32 gTexBytesPerPixel[];

/* Queues a textured rectangle sprite record if it is on screen, splitting large textures into chunks that fit the list budget. */ void queueTexRect(s16 x, s16 y, s16 w, s16 h, s16 w2, s16 h2, s32 layer, s32 compact, u16 fillMode, u16 texFormat, u8 attr0, u8 attr1, u8 attr2, u8 enabled)
{
    Rec8021FB8C *rec;
    s32 byteLimit;
    f32 bytesPerPixel;
    s16 rowsPerChunk;

    if (enabled == 0) return;
    if (w <= 0) return;
    if (h <= 0) return;
    if (x >= gfxClipWidth) return;
    if (x + w < 0) return;
    if (y >= gfxClipHeight) return;
    if (y + h < 0) return;
    rec = allocSpriteRecord(w, h);
    if (rec == NULL) return;
    rec->x = x;
    rec->y = y;
    rec->w = w;
    rec->h = h;
    rec->w2 = w2;
    rec->h2 = h2;
    rec->mC = layer;
    rec->m10 = compact;
    rec->m14 = fillMode;
    rec->m15 = texFormat;
    rec->m18 = attr0;
    rec->m19 = attr1;
    rec->m1A = attr2;
    rec->m1B = enabled;
    if (compact != 0) {
        byteLimit = 0x800;
        spriteListCost += 12;
    } else {
        byteLimit = 0x1000;
    }
    if (byteLimit < w2 * h2 * (bytesPerPixel = gTexBytesPerPixel[texFormat])) {
        rowsPerChunk = byteLimit / (w2 * bytesPerPixel);
        rec->m16 = 3;
        spriteListCost += 1 + (s16)((h2 + rowsPerChunk - 1) / rowsPerChunk) * 11;
    } else {
        rec->m16 = 2;
        spriteListCost += 12;
    }
}
