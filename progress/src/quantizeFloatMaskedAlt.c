extern u32 gLastQuantizedValue;
/* Same as quantizeFloatMasked with a different mask: converts a float to an integer, clears bits 0x2E0 into gLastQuantizedValue, and returns that as a float. */ f32 quantizeFloatMaskedAlt(f32 value)
{
  f32 bias = *((f32 *) 0x202A80);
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
  bits &= ~0x2E0;
  gLastQuantizedValue = (u32) bits;
  converted = (f64) bits;
  if (bits < 0)
  {
    converted += *((f64 *) 0x202A88);
  }
  return (f32) converted;
}

