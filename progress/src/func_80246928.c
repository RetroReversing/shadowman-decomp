extern u8 D_80030630[];
extern u8 D_00209890[];
extern s32 currentLevel;
void func_802C0C1C(s32 arg0);

f32 func_80246928(f32 arg0)
{
  u8 *__base_D_00209890;
  f32 k;
  s32 v;
  s32 idx;
  u8 *temp;
  if (!(k <= arg0))
  {
    v = (s32) arg0;
  }
  else
  {
    v = (s32) (arg0 - k);
    v |= 0x80000000;
  }
  if (v & 1)
  {
    D_80030630[0x1A3] |= 2;
    D_80030630[0x263] = D_80030630[0x263] | 2;
  }
  else
  {
    __base_D_00209890 = D_00209890;
    idx = currentLevel;
    temp = __base_D_00209890 + (idx * 0x34);
    if ((*((s16 *) (temp + 8))) == 1)
    {
      func_802C0C1C(0);
    }
    D_80030630[0x1A3] &= 0xFD;
    D_80030630[0x263] &= 0xFD;
  }
  return arg0;
}
