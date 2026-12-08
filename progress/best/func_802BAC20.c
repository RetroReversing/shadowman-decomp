s32 func_80234CDC();
s32 func_80234CE8(void *, s32);
s32 func_8023567C(s32 *, f32);
s32 func_80239A3C(void);
s32 func_802657F8();
extern s32 D_8002D390;
extern s32 D_8003A4F4;
extern s32 D_800453D8;
extern s16 D_8007551C;
extern s32 D_80075568;
extern s32 D_8007BE08;
inline static s32 *inline_fn()
{
  return &D_80075568;
}

s32 func_802BAC20(f32 arg0, f32 arg1)
{
    s32 *__base_D_8003A4F4;
  unsigned char *__repair_addr;
  s32 *hoist_D_800453D8;
  u8 sp[104];
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft2f;
  f32 temp_fv0_2;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1;
  f32 temp_fv1f;
  void *temp_s3;
  s32 *temp;
  f32 temp2;
  __repair_rows_:
  {
    *((f32 *) (((char *) sp) + 0x30)) = *((f32 *) (((char *) inline_fn()) + 0x24));
  }

  if (0)
  {
    goto __repair_rows_;
  }
  *((f32 *) (((char *) sp) + 0x34)) = *((f32 *) (((char *) inline_fn()) + 0x28));
  *((f32 *) (((char *) sp) + 0x38)) = *((f32 *) (((char *) inline_fn()) + 0x2C));
  *((f32 *) (((char *) sp) + 0x10)) = 0.0f;
  *((f32 *) (((char *) sp) + 0x14)) = 0;
  *((f32 *) (((char *) sp) + 0x18)) = arg1;
  temp = inline_fn() + 0x24;
  temp_s3 = temp;
  __base_D_8003A4F4 = &D_8003A4F4;
  __repair_addr = (char *) ((D_8007551C * 0x38) + (__base_D_8003A4F4));
  temp2 = *((f32 *) (((char *) sp) + 0x14));
  do { if ((*((f32 *) (((char *) __repair_addr) + 0x14))) < (temp2 = *((f32 *) (((char *) sp) + 0x10))))
  {
    *((f32 *) (((char *) sp) + 0x18)) = -arg1;
  } } while (0);
  func_80239A3C();
  temp_ft2f = *((f32 *) (((char *) sp) + 0x18));
  temp_ft0f = *((f32 *) 0x217F54);
  temp_ft0 = (-((((*((f32 *) (((char *) sp) + 0x10))) * (*((f32 *) (((char *) (&D_8002D390)) + 0)))) + (temp2 * (*((f32 *) (((char *) (&D_8002D390)) + 4))))) + (temp_ft2f * (*((f32 *) (((char *) (&D_8002D390)) + 8)))))) * temp_ft0f;
  hoist_D_800453D8 = &D_800453D8;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x20)) = arg0;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x14)) = arg0;
  *((f32 *) (((char *) hoist_D_800453D8) + 8)) = *((f32 *) (((char *) inline_fn()) + 0x28));
  *((f32 *) (((char *) hoist_D_800453D8) + 0xC)) = *((f32 *) (((char *) inline_fn()) + 0x2C));
  *((f32 *) (((char *) hoist_D_800453D8) + 4)) = *((f32 *) (((char *) inline_fn()) + 0x24));
  temp_fv0f = (((*((f32 *) (((char *) sp) + 0x10))) * (*((f32 *) (((char *) (&D_8002D390)) + 0x18)))) + (temp2 * (*((f32 *) (((char *) (&D_8002D390)) + 0x1C))))) + (temp_ft2f * (*((f32 *) (((char *) (&D_8002D390)) + 0x20))));
  *((f32 *) (((char *) sp) + 0x20)) = (f64) ((((*((f32 *) (((char *) sp) + 0x10))) * (*((f32 *) (((char *) (&D_8002D390)) + 0xC)))) + (temp2 * (*((f32 *) (((char *) (&D_8002D390)) + 0x10))))) + (temp_ft2f * (*((f32 *) (((char *) (&D_8002D390)) + 0x14)))));
  temp_ft2f = (-temp_fv0f) * temp_ft0f;
  *((s32 *) (((char *) sp) + 0x24)) = arg0;
  *((f32 *) (((char *) sp) + 0x28)) = temp_fv0f;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x1C)) = temp_ft0;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x10)) = temp_ft0;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x24)) = temp_ft2f;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x18)) = temp_ft2f;
  __repair_rows:
  {
    func_80234CDC();
    func_80234CE8(temp_s3, *((s32 *) (((char *) hoist_D_800453D8) + 0)));
  }

  if (0)
  {
    goto __repair_rows;
  }
  func_802657F8();
  func_8023567C(hoist_D_800453D8, *((f32 *) (((char *) sp) + 0x10)));
  *((f32 *) (((char *) hoist_D_800453D8) + 0x20)) = *((f32 *) (((char *) sp) + 0x10));
  temp_fv1 = *((f32 *) 0x217F58);
  temp_fv0f_2 = ((f32) (*((f32 *) (((char *) sp) + 0x20)))) * temp_fv1;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x14)) = *((f32 *) (((char *) sp) + 0x10));
  temp_fv1 = (*((f32 *) (((char *) sp) + 0x28))) * temp_fv1;
  *((f32 *) (((char *) inline_fn()) + 0x24)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x48));
  *((f32 *) (((char *) inline_fn()) + 0x28)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x4C));
  *((f32 *) (((char *) inline_fn()) + 0x2C)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x50));
  *((f32 *) (((char *) hoist_D_800453D8) + 4)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x48));
  *((f32 *) (((char *) hoist_D_800453D8) + 8)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x4C));
  *((f32 *) (((char *) hoist_D_800453D8) + 0xC)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x50));
  *((f32 *) (((char *) hoist_D_800453D8) + 0x1C)) = temp_fv0f_2;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x24)) = temp_fv1;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x10)) = temp_fv0f_2;
  *((f32 *) (((char *) hoist_D_800453D8) + 0x18)) = temp_fv1;
  func_80234CDC();
  func_80234CE8(temp_s3, *((s32 *) (((char *) hoist_D_800453D8) + 0)));
  func_802657F8();
  func_8023567C(hoist_D_800453D8, *((f32 *) (((char *) sp) + 0x10)));
  temp_ft0f = (*((f32 *) (((char *) hoist_D_800453D8) + 0x48))) - (*((f32 *) (((char *) sp) + 0x30)));
  *((f32 *) (((char *) inline_fn()) + 0x24)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x48));
  *((f32 *) (((char *) inline_fn()) + 0x28)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x4C));
  *((f32 *) (((char *) inline_fn()) + 0x2C)) = *((f32 *) (((char *) hoist_D_800453D8) + 0x50));
  temp_ft2f = *((f32 *) 0x217F5C);
  temp_fv1f = (*((f32 *) (((char *) hoist_D_800453D8) + 0x50))) - (*((f32 *) (((char *) sp) + 0x38)));
  if (!(temp_ft2f < fabsf(((*((f32 *) (((char *) hoist_D_800453D8) + 0x4C))) - (*((f32 *) (((char *) sp) + 0x34)))) - arg0)))
  {
    if (!(temp_ft2f < fabsf(temp_ft0f - ((f32) (*((f32 *) (((char *) sp) + 0x20)))))))
    {
      if (temp_ft2f < fabsf(temp_fv1f - (*((f32 *) (((char *) sp) + 0x28)))))
      {
        {
          *((f32 *) (((char *) inline_fn()) + 0x24)) = *((f32 *) (((char *) sp) + 0x30));
          *((f32 *) (((char *) inline_fn()) + 0x28)) = *((f32 *) (((char *) sp) + 0x34));
          *((f32 *) (((char *) inline_fn()) + 0x2C)) = *((f32 *) (((char *) sp) + 0x38));
          __shared_return_0:
          return 0;

        }
      }
      *((f32 *) (((char *) (&D_8007BE08)) + 0)) = (*((f32 *) (((char *) (&D_8007BE08)) + 0))) + temp_ft0f;
      *((f32 *) (((char *) (&D_8007BE08)) + 4)) = (*((f32 *) (((char *) (&D_8007BE08)) + 8))) + temp_fv1f;
      return 1;
    }
    {
      *((f32 *) (((char *) inline_fn()) + 0x24)) = *((f32 *) (((char *) sp) + 0x30));
      *((f32 *) (((char *) inline_fn()) + 0x28)) = *((f32 *) (((char *) sp) + 0x34));
      *((f32 *) (((char *) inline_fn()) + 0x2C)) = *((f32 *) (((char *) sp) + 0x38));
      goto __shared_return_0;
    }
  }
  *((f32 *) (((char *) inline_fn()) + 0x24)) = *((f32 *) (((char *) sp) + 0x30));
  *((f32 *) (((char *) (&D_80075568)) + 0x28)) = *((f32 *) (((char *) sp) + 0x34));
  *((f32 *) (((char *) inline_fn()) + 0x2C)) = *((f32 *) (((char *) sp) + 0x38));
  goto __shared_return_0;
}

