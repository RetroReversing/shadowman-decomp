extern u8 D_212078[];
extern u8 *D_8007AFF8;
u32 func_80113AD0(s32, void *);
s32 func_8026F078(s32);
void func_80270090(s32);
void func_8027206C(s16, s16);
inline static int inline_fn(u8 arg0, int arg1)
{
  return (arg0 & arg1) * 100;
}

void func_802748D4(s32 arg0, u8 arg1)
{
  u8 *ent;
  f32 r;
  u16 idx;
  u32 var;
  if ((func_8026F078(2) & 0xFF) != 1)
  {
    ent = D_212078 + (D_8007AFF8[0x40] * 0x6C);
    r = *((f32 *) (D_8007AFF8 + 0x80));
    var = 2;
    if ((!(r < ((*((f32 *) (ent + 0x14))) * (*((f32 *) (ent + 0x14)))))) && (!(((*((f32 *) (ent + 0x18))) * (*((f32 *) (ent + 0x18)))) < r)))
    {
      if (!((*((u32 *) (D_8007AFF8 + 0x44))) & 0x400))
      {
        idx = 0;
        if ((arg1 & 0xFF) >= 2)
        {
          u16 m = (u16) (func_80113AD0(2, D_8007AFF8) % ((u32) (inline_fn(arg1, 0xFF) - 1)));
          idx = m / 100;
        }
        func_8027206C(*((s16 *) (arg0 + (idx * 4))), *((s16 *) ((arg0 + (idx * 4)) + 2)));
        var = 10;
        func_80270090(var);
        return;
      }
    }
    func_80270090(var);
  }
}

