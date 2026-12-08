s32 func_80221788();
s32 func_802217EC(u8 *, s16, s16, u8, f32, f32, f32, f32, s32, s32, s32, s32);
typedef struct { u8 r, g, b, a; } Col1CE8;

void func_80221CE8(u8 *arg0, u8 *arg1, s32 arg2, s16 arg3, u8 flags, Col1CE8 col, f32 fa, f32 fb)
{
  s32 x;
  s32 startX;
  u16 y;
  u8 c;
  f32 g0;
  f32 g1;
  x = arg2;
  startX = x;
  y = arg3;
  if (flags & 1) {
    x = (u32) (0x140 - (s16) func_80221788(arg0, arg1)) >> 1;
  } else if (flags & 2) {
    x -= func_80221788(arg0, arg1);
  }
  c = *arg1;
  g0 = *(f32 *) 0x200140;
  g1 = *(f32 *) 0x200144;
  arg1++;
  while (c != 0) {
    if (c == 0xA) {
      if (flags & 1) {
        x = (u32) (0x140 - (s16) func_80221788(arg0, arg1)) >> 1;
      } else if (flags & 2) {
        x = startX - func_80221788(arg0, arg1);
      } else {
        x = startX;
        startX = x;
      }
      y += *arg0 & 0x7F;
    } else {
      x += func_802217EC(arg0, x, y, c - 0x20, fa, fb, g0, g1, col.r, col.g, col.b, col.a);
    }
    c = *arg1++;
  }
}
