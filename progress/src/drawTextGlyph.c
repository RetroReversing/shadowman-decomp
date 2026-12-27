extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern char D_8002C260[];
s32 queueSprite(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

typedef struct {
    u8 head;
    u8 advances[0xDF];
} FontTable;

typedef struct {
    u8 pad00[0xE0];
    s16 spriteId;
    u8 yOffset;
    u8 height;
    void *image;
} FontEntry;

/* Queues one glyph of a font table as a sprite at (x, baseY) and returns its advance width. Character 0 only returns the space advance. */
s32 drawTextGlyph(void *font, s16 x, s16 baseY, s32 charCode, u8 r, u8 g, u8 b, u8 a)
{
    s32 idx = charCode & 0xFF;
    FontEntry *entry;
    s32 imageFlag;
    u8 yOff;
    s32 zeroCmp = 0;

    if (idx == 0)
    {
        return ((FontTable *)font)->advances[0] + 1;
    }
    entry = (FontEntry *)((char *)font + idx * 8);
    imageFlag = (s32)entry->image;
    if (imageFlag != 0)
    {
        yOff = entry->yOffset;
        queueSprite((f32)(s16)x, (f32)((s16)baseY + (s32)yOff), 0.0f, 0.0f,
                      gSpriteScaleX, spriteScrollScale, (s32)(s16)entry->spriteId,
                      (s32)entry->height, imageFlag, 0, 3,
                      D_8002C260[*(s32 *)font < zeroCmp], r, g, b, a);
    }
    return ((FontTable *)font)->advances[idx] + 1;
}
