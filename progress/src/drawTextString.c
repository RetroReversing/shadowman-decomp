s32 getTextWidth();
s32 func_802217EC(u8 *, s16, s16, u8, f32, f32, f32, f32, s32, s32, s32, s32);
typedef struct { u8 r, g, b, a; } Col1CE8;
void drawTextString(u8 *arg0, u8 *arg1, s32 x, s16 y, u8 flags, Col1CE8 col, f32 fa, f32 fb)
{
  s32 startX = x;
  u8 c;
  f32 g0;
  f32 g1;
  if (flags & 1) {
    { s16 w = getTextWidth(arg0, arg1); x = (0x140U - w) / 2; }
  } else if (flags & 2) {
    x -= getTextWidth(arg0, arg1);
  }
  c = *arg1++; g0 = 160.0f; g1 = 120.0f; while (c != 0) { if (c == 0xA) {
      if (flags & 1) {
        { s16 w = getTextWidth(arg0, arg1); x = (0x140U - w) / 2; }
      } else if (flags & 2) {
        x = startX - getTextWidth(arg0, arg1);
      } else {
        x = startX;
      }
      y += *arg0 & 0x7F;
    } else {
      x += func_802217EC(arg0, x, y, c - 0x20, fa, fb, g0, g1, col.r, col.g, col.b, col.a);
    }
    c = *arg1++;
  }
}
