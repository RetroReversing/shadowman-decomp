typedef struct { u8 r, g, b, a; } Color221A50;
s16 copyWordAndMeasure(s32, u8 *, u8 *, s16 *);
u8 *func_8011BFB0(u8 *, u8 *);
void drawTextString(u8 *, u8 *, s16, s16, u16, Color221A50, f32, f32);

/* Draws a string word by word, breaking to a new line when the next word would pass maxWidth. Newlines are honoured. */
void drawWrappedText(u8 *font, u8 *text, s16 x, s16 y, u16 flags, Color221A50 color, f32 sx, f32 sy, s16 maxWidth)
{
    u8 lineBuf[0x100];
    u8 wordBuf[0x100];
    s16 wordBytes;
    s16 wordWidth;
    s16 lineWidth = 0;
    u8 *lineEnd = lineBuf;

    for (;;) {
        switch (*text) {
        case 0:
            if (lineWidth != 0) {
                drawTextString(font, lineBuf, x, y, flags, color, sx, sy);
            }
            return;
        case 10:
        case 13:
            if (lineWidth != 0) {
                drawTextString(font, lineBuf, x, y, flags, color, sx, sy);
            }
            lineEnd = lineBuf;
            lineWidth = 0;
            text++;
            y += font[0] & 0x7F;
            break;
        case 32:
            if (lineWidth != 0) {
                if (maxWidth >= lineWidth + font[1] + 1) {
                    *lineEnd = *text;
                    lineEnd++;
                    lineWidth += font[1] + 1;
                    *lineEnd = 0;
                } else {
                    drawTextString(font, lineBuf, x, y, flags, color, sx, sy);
                    lineEnd = lineBuf;
                    lineWidth = 0;
                    y += font[0] & 0x7F;
                }
            }
            text++;
            break;
        default:
            wordWidth = copyWordAndMeasure((s32)font, text, wordBuf, &wordBytes);
            if (maxWidth < lineWidth + wordWidth) {
                drawTextString(font, lineBuf, x, y, flags, color, sx, sy);
                lineEnd = lineBuf;
                lineWidth = 0;
                y += font[0] & 0x7F;
            }
            func_8011BFB0(lineEnd, wordBuf);
            lineWidth += wordWidth;
            lineEnd += wordBytes;
            text += wordBytes;
            break;
        }
    }
}
