s32 drawTextGlyph(u8 *, s16, s16, s32, s32, s32, s32, s32);

/* Draws a NUL-terminated string glyph by glyph; a newline (0x0A) returns to the starting x and moves down one line, using the font's line height in the first byte. */
void drawTextLabel(u8 *font, u8 *text, u16 x, s16 y, u8 r, u8 g, u8 b, u8 a) {
    u16 startX;
    s16 index;
    u8 ch;

    startX = x;
    index = 0;
    if (*text != 0) {
        do {
            ch = text[index++];
            if (ch == 0xA) {
                x = startX;
                y += *font & 0x7F;
            } else {
                ch = (ch - 0x20);
                x += drawTextGlyph(font, (s16) x, y, ch, r & 0xFF, g & 0xFF, b & 0xFF, a & 0xFF);
            }
        } while (text[index] != 0);
    }
}
