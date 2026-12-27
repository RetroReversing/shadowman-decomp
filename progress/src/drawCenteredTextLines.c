s16 measureTextLine(u8 *font, s32 charsLeft, u8 *text);
s32 drawTextGlyph(void *font, s16 x, s16 y, s32 charCode, u8 r, u8 g, u8 b, u8 a);
inline static int inline_fn(int lineHeight)
{
  return lineHeight + 0xFFFE;
}

void drawCenteredTextLines(u8 *font, s32 charsLeft, u8 *text, u16 baseY, u8 r, u8 g, u8 b, u8 a)
{
  u16 lineX;
  u8 ch;
  lineX = ((u32) (0x140 - measureTextLine(font, charsLeft, text))) >> 1;
  while ((charsLeft--) != 0)
  {
    ch = *(text++);
    if (ch == 0)
    {
      break;
    }
    if (ch == '\n')
    {
      lineX = ((u32) (0x140 - measureTextLine(font, charsLeft, text))) >> 1;
      baseY += inline_fn((*font) & 0x7F);
    }
    else
    {
      ch -= 0x20;
      lineX += drawTextGlyph(font, lineX, baseY, ch, r, g, b, a);
    }
  }
}
