typedef struct {
    s16 x, y, w, h;
    s16 texW, texH;
    u8 *data;
    s32 unk10;
    u8 pal;
    u8 fmt;
} Sprite;
s32 gfxTexRect(s32, u8, u8, u8 *, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 gfxClipHeight;
extern f32 gTexBytesPerPixel[];

/* Draws a sprite as a stack of texture-memory tiles, each tile covering as many
 * source rows as fit in the load budget and stretched to the sprite's screen size.
 * Stops at the clip height. Returns the advanced display list pointer. */
s32 gfxScaledSpriteRows(s32 dl, Sprite *sprite) {
    s16 maxRows, tileRows, screenRows, rowsLeft, y;
    s16 dataStep;
    u8 *data;
    f32 tileCount, scaleX, scaleY;
    s32 bottom;

    if (sprite->unk10 != 0) {
        maxRows = 2048.0f / (sprite->texW * gTexBytesPerPixel[sprite->fmt]);
    } else {
        maxRows = 4096.0f / (sprite->texW * gTexBytesPerPixel[sprite->fmt]);
    }
    y = sprite->y;
    data = sprite->data;
    tileCount = (f32)sprite->texH / maxRows;
    scaleX = (f32)sprite->texW / sprite->w;
    scaleY = (f32)sprite->texH / sprite->h;
    tileRows = sprite->texH / tileCount;
    screenRows = sprite->h / tileCount;
    dataStep = sprite->texW * tileRows * gTexBytesPerPixel[sprite->fmt];
    if (scaleX > 32.0f) scaleX = 32.0f;
    if (scaleY > 32.0f) scaleY = 32.0f;
    if (scaleX < 0.0009765625f) scaleX = 0.0009765625f;
    if (scaleY < 0.0009765625f) scaleY = 0.0009765625f;
    rowsLeft = sprite->texH;
    for (; tileCount >= 1.0f; tileCount -= 1.0f) {
        if (y >= gfxClipHeight) {
            return dl;
        }
        bottom = y + screenRows;
        if (bottom > 0) {
            dl = gfxTexRect(dl, sprite->fmt, sprite->pal, data, sprite->texW, tileRows, sprite->x, y, sprite->x + sprite->w, bottom, scaleX, scaleY);
        }
        rowsLeft -= tileRows;
        data += dataStep;
        y += screenRows;
    }
    if (rowsLeft > 0 && y < gfxClipHeight) {
        dl = gfxTexRect(dl, sprite->fmt, sprite->pal, data, sprite->texW, rowsLeft, sprite->x, y, sprite->x + sprite->w, y + (s16)((f32)screenRows / tileRows * rowsLeft), scaleX, scaleY);
    }
    return dl;
}
