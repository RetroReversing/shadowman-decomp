s8 func_80108908(s16, s32, s32, s16, f32, s32);
s32 func_80108A18(u8, s16, s32, s32, s32, f32);
f32 func_80108D1C();
s32 func_80108DA8(void *, s32);
s32 stopSoundHandle();
s32 func_802393D4();
extern char D_8001E5B0[];
extern s32 gPointListD;
extern s32 gPointBuckets;
extern s32 D_800458F0;
extern s32 gUpdateFlags;
inline static s32 inline_fn(void *arg0)
{
  return *((s32 *) (((char *) arg0) + 4));
}

void func_801096B0(void *arg0)
{
  s32 sp18[4];
  s32 temp_a0;
  s32 temp_v0;
  s32 temp_v0_3;
  s32 var_a1;
  s32 var_s1;
  s32 var_v0;
  s8 temp_v0_2;
  void *temp_s0;
  temp_s0 = ((char *) arg0) + 8;
  if (gUpdateFlags & 1)
  {
    func_80108DA8(&sp18, *((s32 *) (((char *) arg0) + 8)));
    var_s1 = (s32) func_80108D1C(&sp18, *((u32 *) (D_8001E5B0 + ((*((u16 *) (((char *) temp_s0) + 6))) * 0xC))));
    if (D_800458F0 != 0)
    {
      var_s1 = var_s1 >> 2;
    }
    if (inline_fn(temp_s0) & 0x800000)
    {
      if ((var_s1 < 0xFA1) == 0)
      {
        var_v0 = (*((s16 *) (((char *) temp_s0) + 0xC))) - var_s1;
        if (var_v0 < 0)
        {
          var_v0 = -var_v0;
        }
        if (var_v0 >= 0x1F5)
        {
          do { func_80108A18(*((u8 *) (((char *) temp_s0) + 4)), (s16) (*((u16 *) (((char *) temp_s0) + 6))), 0, 0x3F, (s32) ((s16) var_s1), *((f32 *) 0x100698)); } while (0);
          *((s16 *) (((char *) temp_s0) + 0xC)) = (s16) var_s1;
        }
      }
      else
      {
        stopSoundHandle(*((s8 *) (((char *) temp_s0) + 4)));
        temp_a0 = inline_fn(temp_s0) & 0xFF7FFFFF;
        *((s32 *) (((char *) temp_s0) + 4)) = temp_a0;
        if ((temp_a0 & 0x7F0000) != 0x7F0000)
        {
          var_a1 = *((s32 *) (((2 * (((s32) (temp_a0 << 9)) >> 0x19)) * 2) + gPointBuckets));
          func_802393D4(arg0, var_a1);
        }
      }
    }
    else
      if ((var_s1 < 0xFA1) == 0)
    {
      temp_v0_2 = func_80108908((s16) (*((u16 *) (((char *) temp_s0) + 6))), 0, 0x3F, (s16) var_s1, *((f32 *) 0x10069C), 1);
      *((s8 *) (((char *) temp_s0) + 4)) = temp_v0_2;
      if (temp_v0_2 != (-1))
      {
        *((s16 *) (((char *) temp_s0) + 0xC)) = (s16) var_s1;
        temp_v0_3 = (*((s32 *) (((char *) temp_s0) + 4))) | 0x800000;
        *((s32 *) (((char *) temp_s0) + 4)) = temp_v0_3;
        if ((temp_v0_3 & 0x7F0000) != 0x7F0000)
        {
          var_a1 = gPointListD;
          func_802393D4(arg0, var_a1);
        }
      }
    }
  }
}


