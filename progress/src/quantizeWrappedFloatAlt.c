extern u32 gLastQuantizedValue;
/* Converts a float to a masked integer: values at or above the threshold wrap with the sign bit set. Stores the result in gLastQuantizedValue and returns it as a float. */ f32 quantizeWrappedFloatAlt(f32 value)
{
  s32 bits;
  f64 result;
  if (!((*((f32 *) 0x202A54)) <= value))
  {
    bits = (s32) value;
  }
  else
  {
    bits = ((s32) (value - (*((f32 *) 0x202A54)))) | 0x80000000;
  }
  bits &= ~0x3A0;
  gLastQuantizedValue = bits;
  result = (f64) bits;
  if (bits < 0)
  {
    result += *((f64 *) 0x202A58);
  }
  return (f32) result;
}

