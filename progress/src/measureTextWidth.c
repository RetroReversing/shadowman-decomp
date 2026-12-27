/* Returns the pixel width of a string, summing each character's glyph width plus one pixel of spacing (glyphs start at ASCII 0x20). */ s16 measureTextWidth(u8 *glyphWidths, u8 *text)
{
  s16 index = 0;
  s16 width = 0;
  while (text[index] != 0) {
    width += glyphWidths[text[index++] - 0x1F] + 1;
  }
  return width;
}
