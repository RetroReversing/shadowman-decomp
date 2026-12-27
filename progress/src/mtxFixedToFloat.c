/* Converts a fixed-point Mtx (integer and fraction halves) back into a 4x4 float matrix. */
void mtxFixedToFloat(f32 *mf, s32 *m)
{
  s32 *intHalf;
  s32 *fracHalf;
  f32 *row;
  f32 *out;
  s32 r;
  s32 c;
  u32 hi;
  u32 lo;
  u32 mask;
  f32 scale;
  intHalf = m;
  fracHalf = m + 8;
  r = 0;
  mask = 0xFFFF0000;
  scale = *((f32 *) 0x102460);
  row = mf;
  do
  {
    c = 0;
    out = row;
    do { do { u32 x, y; hi = *((u32 *) intHalf); lo = *((u32 *) fracHalf); fracHalf += 1; intHalf += 1; x = (hi & mask) | (lo >> 16); y = ((hi << 16) & mask) | (lo & 0xFFFF); out[0] = ((f32) ((s32) x)) * scale; out[1] = ((f32) ((s32) y)) * scale; out += 2; c += 1; } while (c < 2); } while (0);
    r += 1;
    row += 4;
  }
  while (r < 4);
}
