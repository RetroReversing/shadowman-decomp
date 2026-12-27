/* Returns the pixel width of the first line of text, stopping at a newline, NUL or charsLeft characters. */ s16 measureTextLine(u8 *font, s32 charsLeft, u8 *text) {
    s32 width = 0;
    s32 ch;
    int advance;
    if (charsLeft-- != 0) do {
        ch = *text++;
        ch &= 0xFF;
        if (ch == 0) goto stop;
        if (ch != 10) goto glyph;
stop:
        return (s16)width;
glyph:
        advance = font[ch - 0x1F] + 1;
        width += advance;
    } while (charsLeft-- != 0);
    return (s16)width;
}
