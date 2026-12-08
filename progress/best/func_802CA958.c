extern int D_8006A59C;
extern int D_8006A5A0;
extern int D_80052774;
extern int D_8002DBD8;
extern int D_8002DBE8;
extern char D_80075568[];
extern int D_8002DBE8;
s32 func_8023DF7C();
f32 func_802BAAF8();
f32 func_802C880C();
s32 func_802C9C58();
f32 func_802CA45C();
extern s32 D_8002D420;
extern char D_8002DBD0[];
extern char D_80052770[];
extern s32 D_80061A10;
extern char D_8006A510[];
extern char D_80075518[];
extern char D_80075568[];
extern char D_8007558C[];
extern char D_80075598[];
void func_802CA958(void)
{
  typeof(D_8002DBD8) mode;
  volatile char frame_pad[16];
  f32 sp18;
  f32 sp1C;
  s32 sp20;
  f32 sp28[3];
  f32 temp_fs0;
  f32 temp_fs0f;
  f32 temp_fs1;
  f32 temp_fs1f;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1f;
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1f;
  f32 temp_fv1f_2;
  f32 var_fv0;
  s32 var_s0;
  void *temp_s1;
  void *temp_v0;
  temp_ft1f = *((f32 *) 0x21864C);
  sp18 = 0.0f;
  sp1C = temp_ft1f;
  sp20 = *((s32 *) 0x218650);
  temp_fv1f = *((f32 *) (((s8 *) (&sp18)) + 4));
  temp_ft0f = *((f32 *) (((s8 *) (&sp18)) + 8));
  temp_v0 = D_80075598 + 4;
  temp_ft0 = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 4)))) + (temp_ft0f * (*((f32 *) (((s8 *) temp_v0) + 8))));
  temp_fv0f = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 0x10)))) + (temp_ft0f * (*((f32 *) (((s8 *) temp_v0) + 0x14))));
  temp_s1 = temp_v0 - 0x34;
  temp_fv1f_2 = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 0x1C)))) + ((*((f32 *) (((s8 *) temp_v0) + 0x20))) * temp_ft0f);
  sp28[0] = temp_ft0;
  sp28[1] = temp_fv0f;
  do
  {
  }
  while (0);
  sp28[2] = temp_fv1f_2;
  temp_fs0 = sp18;
  {
    do { sp28[0] = temp_ft0 + (*((f32 *) (((s8 *) temp_s1) + 0x24))); } while (0);
  }
  do { sp28[1] = temp_fv0f + (*((f32 *) (((s8 *) temp_s1) + 0x28))); } while (0);
  do { sp28[2] = temp_fv1f_2 + (*((f32 *) (((s8 *) temp_s1) + 0x2C))); } while (0);
  sp18 = *((f32 *) (((s8 *) temp_v0) + (-0x10)));
  sp1C = *((f32 *) (((s8 *) temp_v0) + (-0xC)));
  sp20 = *((s32 *) (((s8 *) temp_v0) + (-8)));
  sp1C += temp_ft1f;
  temp_fv0 = func_802BAAF8(&sp18, sp28, 0x3F800000);
  D_80061A10 = D_8006A59C;
  if ((D_8006A5A0 != 0) && (temp_fv0 != temp_fs0))
  {
    var_s0 = 0;
    if (D_80052774 > 0)
    {
      temp_fs1f = *((f32 *) 0x218654);
      temp_fs0 = *((f32 *) 0x218658);
      temp_fs1 = *((f32 *) 0x21865C);
      temp_fs0f = *((f32 *) 0x218660);
      do
      {
        do { var_fv0 = func_802C880C(D_8006A5A0) - (*((f32 *) (((s8 *) temp_s1) + 0x1C))); } while (0);
        if (temp_fs1f < var_fv0)
        {
          var_fv0 -= temp_fs0;
        }
        if (var_fv0 < temp_fs1)
        {
          var_fv0 += temp_fs0;
        }
        var_s0 += 1;
        *((f32 *) (((s8 *) temp_s1) + 0x1C)) = (f32) ((*((f32 *) (((s8 *) temp_s1) + 0x1C))) + (var_fv0 * temp_fs0f));
      }
      while (var_s0 < D_80052774);
    }
  }
  if (func_802CA45C(D_8007558C) == 0.0f)
  {
    func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x1A, 0xA, 0x28, 2);
  }
  if (!(D_8002D420 & 4))
  {
    func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x1A, 0xA, 0x28, 2);
  }
  do
  {
    {
      mode = D_8002DBD8;
    }
  }
  while (0);
  if (mode != 0)
  {
    if (D_8002DBE8 != 0)
    {
      func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x12, 0xA, 0x28, 2);
    }
    if (D_8002DBD8 == 0)
    {
 do { goto block_19; } while (0);
    }
    goto block_20;
  }
  block_19:
  if (D_8002DBE8 != 0)
  {
    block_20:
    func_8023DF7C(D_80075568, D_80075518, 0x1A, 0xA, 0x28, 2);

  }

  if (func_802C9C58() == 0)
  {
    func_8023DF7C(D_80075568, D_80075518, 0x12, 0xA, 0x28, 2);
  }
}
