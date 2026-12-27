/* Returns the pixel width of the first line of text, summing each glyph's advance from fontTable and stopping at a newline, NUL or carriage return. */ s32 getTextWidth(s32 fontTable, u8 *text)
{
  s32 temp_a2;
  s32 temp_v0_2;
  s32 lineWidth;
  s32 result;
  u8 *cursor;
  u8 temp_v0;
  u8 ch;
  cursor = text;
 do { ch = *cursor; lineWidth = 0; if (((temp_a2 = ch & 0xFF) != 0) && (temp_a2 != 0xD)) { for (;;) { result = lineWidth << 0x10; if (ch != 0xA) { do { temp_v0 = *cursor; } while (0); cursor += 1; ch = *cursor; temp_v0_2 = (*((u8 *) (((char *) (temp_v0 + fontTable)) + (-0x1F)))) + 1; lineWidth += temp_v0_2; do { do { do { temp_v0_2 = ch & 0xFF; } while (0); } while (0); } while (0); if ((temp_v0_2 == 0) || (temp_v0_2 == 0xD)) { goto block_6; } continue; } break; } } else { block_6: result = lineWidth << 0x10; } } while (0);
  return result >> 0x10;
}
