typedef struct { u16 w; u8 y; u8 h; void *image; } Glyph;
typedef struct {
    union {
        struct { u32 is8bit : 1; u32 lineHeight : 7; u32 unk1 : 24; } head;
        struct { u8 head; u8 widths[0xDF]; } m;
    } u;
    Glyph glyphs[1];
} Font;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern u8 D_8002C260[];
void queueTexRect(s16, s16, s16, s16, s16, s16, void *, void *, u16, u16, u8, u8, u8, u8);

/* Draws one character of a bitmap font as a textured rectangle, scaled around an origin, and returns its advance width; character 0 only returns the space advance. */ s32 drawFontGlyph(Font *font, s16 x, s16 y, u8 charCode, f32 scaleX, f32 scaleY, f32 originX, f32 originY, u8 r, u8 g, u8 b, u8 a)
{
    void *image;
    f32 screenX;
    f32 screenY;

    if (charCode == 0) {
        return font->u.m.widths[0] + 1;
    }
    image = font->glyphs[charCode].image;
    if (image != NULL) {
        screenX = ((f32) x - originX) * scaleX + originX;
        screenY = ((f32) y + (f32) font->glyphs[charCode].y - originY) * scaleY + originY;
        screenX *= gSpriteScaleX;
        screenY *= spriteScrollScale;
        queueTexRect((s16) screenX, (s16) screenY, (s16) (font->glyphs[charCode].w * scaleX * gSpriteScaleX), (s16) (font->glyphs[charCode].h * scaleY * spriteScrollScale),
            font->glyphs[charCode].w, font->glyphs[charCode].h, image, NULL, 3, D_8002C260[font->u.head.is8bit != 0], r, g, b, a);
    }
    return font->u.m.widths[charCode] + 1;
}
