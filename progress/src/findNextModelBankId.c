s32 findModelBankObject(s32, s32);
extern s8 D_80059640;
extern s32 gPointBucketLastIndex;
extern s32 activeModelBank;
/* Walks model ids from startId toward the D_80059640 pivot, wrapping at the ends, until one has a bank object; returns that id. */ f32 findNextModelBankId(f32 startId)
{
  unsigned char id = (s32) startId;
  s32 step = -1;
  if (((s8) id) > D_80059640)
  {
    step = 1;
  }
  while (findModelBankObject(activeModelBank, (s8) id) == 0)
  {
    id += step;
    if (gPointBucketLastIndex < ((s8) id))
    {
      id = 0;
      continue;
    }
    if (((s8) id) < 0)
    {
      id = *((u8 *) (((s8 *) (&gPointBucketLastIndex)) + 3));
    }
  }

  return (f32) ((s8) id);
}

