s32 isSpaceChar(s32);
/* Copies the first word of src (up to a space or the terminator) into dst, returns its advance width from glyphWidths, and stores its character count in outLength. */ s16 copyWordAndMeasure(s32 glyphWidths, u8 *src, u8 *dst, s16 *outLength)
{
  s16 width;
  s16 length;
  s32 code;
  
  
  u8 ch;
  width = (int) 0;
  length = 0;
  ch = *src;
  src += 1;
  if (ch != 0)
  {
    for (;;)
    {
      code = ((long) ch) & 0xFF;
      if (isSpaceChar(code) == 0)
      {
        *dst = ch;
 do { dst += 1; } while (0);
        length += 1;
        do
        {
          ch = *src;
          src += 1; width += (*((u8 *) ((code + glyphWidths) - 0x1F))) + 1;
        }
        while (0);
        if (ch != 0)
        {
          continue;
        }
      }
      break;
    }

  }
  *dst = 0;
  *outLength = length;
  return width;
}
