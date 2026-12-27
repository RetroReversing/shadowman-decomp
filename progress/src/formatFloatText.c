s32 formatToBuffer();
s32 func_8011BF20();
extern char D_100530[];
extern char D_100534[];
extern s32 textSlotNext;
extern char D_8004A440[][20];
inline static char *inline_fn(char (*arg0)[20], s32 arg1)
{
  return arg0[arg1];
}

/* Formats value into the next of ten rotating text slots, with decimals digits after the point (zero-padded), and returns the slot's string. */ char *formatFloatText(f32 value, s16 decimalsIn)
{
  s16 decimals;
  char fracBuf[0x20];
  char *outStr;
  char *cursor;
  f32 fracScale;
  s32 i;
  s32 slot;
  slot = textSlotNext;
  outStr = D_8004A440[slot];
  decimals = decimalsIn;
  do
  {
    slot++;
    textSlotNext = slot; cursor = outStr;
    if ((slot = slot < 10) == 0)
    {
      textSlotNext = 0;
    }
    formatToBuffer(outStr, D_100530, (s32) value);
    if (decimals != 0)
    {
      fracScale = *((f32 *) 0x100538);
      for (i = 0; i < (decimals - 1); i++)
      {
        fracScale *= *((f32 *) 0x100538);
      }

      formatToBuffer(fracBuf, D_100534, (s32) ((value * fracScale) - (((f32) ((s32) value)) * fracScale)));
      func_8011BF20(cursor, fracBuf);
      while ((*(cursor++)) != '.')
      {
      }

      i = 0;
      while ((*cursor) != 0)
      {
        cursor++;
        i++;
      }

      for (slot = decimals; i < slot; i++)
      {
        *(cursor++) = '0';
      }

      *cursor = 0;
    }
    return outStr;
  }
  while (0);
}

