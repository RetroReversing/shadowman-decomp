s32 drawTextGlyph(u8 *, s32, s32, s32, s32, s32, s32, s32);

/* Draws up to length characters of text at (x, y) with the given RGBA colour. Each character is drawn as a glyph and the pen advances by its width; a newline returns to startX and moves down one line, whose height is stored in the font's first byte. */ void drawMultilineText(u8 *font, s32 length, u8 *text, u16 x, u16 y, u8 red, u8 green, u8 blue, u8 alpha) {
    
    s16 count;
    u8 ch;
    unsigned char glyph;
    u16 startX;

    startX = x;
    count = 0;
    if (length <= 0) goto done;
    goto read_char;
    do {
read_char:
        ch = *text;
        if (ch == 0) break;
        if (ch == 0xA) {
            x = startX;
            y = (u16)(y + (font[0] & 0x7F));
        } else {
            glyph = (unsigned char)(ch - 0x20);
            x += drawTextGlyph(font, (s16)x, (s16)y, glyph, red & 0xFF, green & 0xFF, blue & 0xFF, alpha & 0xFF);
        }
        text++;
    } while (++count < length);
done: ;
}


