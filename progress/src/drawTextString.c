typedef struct {
    u8 r, g, b, a;
} TextColor;

#define SCREEN_WIDTH 0x140U

s32 getTextWidth();
s32 drawFontGlyph(u8 *, s16, s16, u8, f32, f32, f32, f32, s32, s32, s32, s32);

/* Draws a 0-terminated string at (x, y) using the font's glyphs. flags & 1 centers
   the text, flags & 2 right-aligns it; 0x0A starts a new line. */
void drawTextString(u8 *font, u8 *text, s32 x, s16 y, u8 flags, TextColor color, f32 scaleX, f32 scaleY)
{
    s32 startX = x;
    u8 ch;
    f32 originX;
    f32 originY;

    if (flags & 1) {
        { s16 textWidth = getTextWidth(font, text); x = (SCREEN_WIDTH - textWidth) / 2; }
    } else if (flags & 2) {
        x -= getTextWidth(font, text);
    }
    ch = *text++;
    originX = 160.0f;
    originY = 120.0f;
    while (ch != 0) {
        if (ch == 0xA) {
            if (flags & 1) {
                { s16 textWidth = getTextWidth(font, text); x = (SCREEN_WIDTH - textWidth) / 2; }
            } else if (flags & 2) {
                x = startX - getTextWidth(font, text);
            } else {
                x = startX;
            }
            y += *font & 0x7F;
        } else {
            x += drawFontGlyph(font, x, y, ch - 0x20, scaleX, scaleY, originX, originY, color.r, color.g, color.b, color.a);
        }
        ch = *text++;
    }
}
