extern s32 aiClockRate;

/* Programs the AI DAC for the requested sample rate (in Hz) and returns the rate actually produced.
 * Rounds the DAC divider to the nearest step, and clamps the bit rate to 16 bits. */
s32 aiSetOutputRate(s32 outputRate)
{
  u32 dacRate;
  u8 bitRate;
  f32 f;
  f32 clock;
  f64 d;
  d = (f64) outputRate;
  clock = (f32) aiClockRate;
  if (outputRate < 0)
  {
    d += *((f64 *) 0x102500);
  }
  f = (clock / ((f32) d)) + (*((f32 *) 0x102508));
  if (!((*((f32 *) 0x10250C)) <= f))
  {
 do { dacRate = (s32) f; } while (0);
  }
  else
  {
    dacRate = (s32) (f - *(f32 *)0x10250C);
    dacRate |= 0x80000000;
  }
  if (dacRate < 132)
  {
    return -1;
  }
  bitRate = dacRate / 66;
  if (bitRate > 16)
  {
    bitRate = 16;
  }
  *((volatile u32 *) 0xA4500010) = dacRate - 1;
  *((volatile u32 *) 0xA4500014) = bitRate - 1;
  *((volatile u32 *) 0xA4500008) = 1;
  return aiClockRate / ((s32) dacRate);
}
