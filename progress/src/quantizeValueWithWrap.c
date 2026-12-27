extern u32 gLastQuantizedValue;
/* Quantizes a float into a 32-bit value (wrapping above the threshold, masking bits 6-9), stores it, and returns it as a float. */ f32 quantizeValueWithWrap(f32 value)
{
  f32 threshold = *((f32 *) 0x202A60);
  s32 quantized;
  f64 asDouble;
  if (!(threshold <= value))
  {
    quantized = (s32) value;
  }
  else
  {
    quantized = ((s32) (value - threshold)) | ((s32) 0x80000000);
  }
  quantized &= ~0x3C0;
  gLastQuantizedValue = (u32) quantized;
  asDouble = (f64) quantized;
  if (quantized < 0)
  {
    asDouble += *((f64 *) 0x202A68);
  }
  return (f32) asDouble;
}
