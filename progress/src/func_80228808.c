s32 findModelBankObject(s32, s32);
extern s8 D_80059640;
extern s32 gPointBucketLast;
extern s32 activeModelBank;
f32 func_80228808(f32 arg0)
{
  unsigned char i = (s32) arg0;
  s32 dir = -1;
  if (((s8) i) > D_80059640)
  {
    dir = 1;
  }
  while (findModelBankObject(activeModelBank, (s8) i) == 0)
  {
    i += dir;
    if (gPointBucketLast < ((s8) i))
    {
      i = 0;
      continue;
    }
    if (((s8) i) < 0)
    {
      i = *((u8 *) (((s8 *) (&gPointBucketLast)) + 3));
    }
  }

  return (f32) ((s8) i);
}

