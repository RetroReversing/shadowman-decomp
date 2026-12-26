typedef struct {
    s16 x, y, w, h, w2, h2;
    s32 mC;
    s32 m10;
    u8 m14, m15;
    s16 m16;
    u8 m18, m19, m1A, m1B;
} Rec8021FDEC;
extern Rec8021FDEC *allocSpriteRecord(void);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 spriteListCost;
extern f32 gTexBytesPerPixel[];

/* Queues one sprite into the sprite list if it is on screen, computes how many chunks its texture needs, and adds the list cost of those chunks. */ void queueSpriteRecord(s16 x, s16 y, s16 w, s16 h, s32 dataA, s32 smallChunkMode, u16 texSlot, u16 texFormat, u8 colorR, u8 colorG, u8 colorB, u8 alpha)
{
    Rec8021FDEC *record;
    s32 chunkLimit;
    f32 bytesPerPixel;
    s16 rowsPerChunk;

    if (alpha == 0) return;
    if (x >= gfxClipWidth) return;
    if (x + w < 0) return;
    if (y >= gfxClipHeight) return;
    if (y + h < 0) return;
    record = allocSpriteRecord();
    if (record == NULL) return;
    record->x = x;
    record->y = y;
    record->w = w;
    record->h = h;
    record->w2 = w;
    record->h2 = h;
    record->mC = dataA;
    record->m10 = smallChunkMode;
    record->m14 = texSlot;
    record->m15 = texFormat;
    record->m18 = colorR;
    record->m19 = colorG;
    record->m1A = colorB;
    record->m1B = alpha;
    if (smallChunkMode != 0) {
        chunkLimit = 0x800;
        spriteListCost += 12;
    } else {
        chunkLimit = 0x1000;
    }
    if (chunkLimit < w * h * (bytesPerPixel = gTexBytesPerPixel[texFormat])) {
        rowsPerChunk = chunkLimit / (w * bytesPerPixel);
        record->m16 = 1;
        spriteListCost += 1 + (s16)((h + rowsPerChunk - 1) / rowsPerChunk) * 11;
    } else {
        record->m16 = 0;
        spriteListCost += 12;
    }
}
