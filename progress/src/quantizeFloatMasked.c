extern u32 gLastQuantizedValue;
/* Converts a float to a 32-bit integer (values at or above the bias use the high-bit offset), clears bits 0x360 into gLastQuantizedValue, and returns that value as a float. */ f32 quantizeFloatMasked(f32 value)
{
  f32 bias = *((f32 *) 0x202A70);
  s32 bits;
  f64 converted;
  if (!(bias <= value))
  {
    bits = (s32) value;
  }
  else
  {
    bits = ((s32) (value - bias)) | ((s32) 0x80000000);
  }
  bits &= ~0x360;
  gLastQuantizedValue = (u32) bits;
  converted = (f64) bits;
  if (bits < 0)
  {
    converted += *((f64 *) 0x202A78);
  }
  return (f32) converted;
}
