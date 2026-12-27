extern s32 gDrawFlags;
extern f32 D_800527C0;
extern f32 D_8006A990;
extern f32 D_8006A994;
extern s32 D_8006A99C;
extern s32 D_8006A9A8;
extern s32 gSceneFlags;
extern s32 D_8002D478;
extern s32 D_8002D47C;
/* Stores the stepper's fog range for a draw mode: skips work if nothing changed, otherwise computes the span and fade value and writes the integer range outputs. */ void setStepperFogRange(s32 mode, f32 start, f32 end, s32 extra)
{
  f32 scale;
  f32 span;
  f32 current;
  f32 result;
  if (mode == gSceneFlags)
  {
    do
    {
      if (((start != D_8006A994) || (end != D_8006A990)) || (extra != D_8006A99C))
      {
        goto block_5;
      }
    }
    while (0);
  }
  else
  {
    block_5:
    gSceneFlags = mode;

    if (((D_8006A9A8 & 1) || (mode & 1)) || (!(gDrawFlags & 0x40)))
    {
      D_800527C0 = *((f32 *) 0x2027D4);
      return;
    }
    do
    {
      span = end; span -= start;
      if (start > 0.0f)
      {
        scale = *((f32 *) 0x2027D8); result = scale - ((start / span) * scale);
      }
      else
      {
        result = *((f32 *) 0x2027DC);
      }
      current = D_800527C0;
    }
    while (0);
    {
      f32 limit = *((f32 *) 0x2027E0);
      if (limit < current)
      {
        D_800527C0 = end;
      }
      else
      {
        D_800527C0 = limit;
      }
    }
    D_8002D478 = (s32) span;
    D_8006A99C = extra;
    D_8002D47C = (s32) (result - span);
  }
}

