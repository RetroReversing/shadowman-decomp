inline static float inline_fn(f32 arg0)
{
  return arg0 * (*((f32 *) 0x200098));
}

void *func_8021ECEC(void *arg0, void *arg1, f32 arg2_in_in, f32 arg3)
{
  f32 arg2_in;
  f32 arg2;
  s8 *in;
  s8 *out;
  s8 *p0;
  s8 *p1;
  s8 *p2;
  s8 *p3;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_ft3;
  f32 temp_ft3f;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0_5;
  f32 temp_fv0_6;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv0f_3;
  f32 temp_fv0f_4;
  f32 var_ft0;
  f32 var_ft2f;
  f32 var_fv0;
  f32 var_fv0_2;
  f32 var_fv1;
  f32 var_fv1f;
  s16 temp_a0;
  s16 temp_v0;
  s16 temp_v0_2;
  s16 temp_v1;
  u32 conv;
  s32 var_v0;
  s32 var_v0_2 ;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 var_v1_4;
  arg2_in = arg2_in_in;
    { long long phantom_wide = temp_a0; }
  arg2 = arg2_in;
  arg2_in = 0;

  in = (s8 *) arg0;
  out = (s8 *) arg1;
  temp_v0 = *((s16 *) (in + 4));
  var_ft0 = 0.0f;
  temp_v1 = *((s16 *) (in + 6));
  temp_a0 = *((s16 *) (in + 0xA));
  var_fv1 = (f32) temp_v0;
  var_fv1f = (f32) temp_v1;
  temp_ft0f = (f32) (temp_v0 + temp_a0);
  temp_v0_2 = *((s16 *) (in + 0xC));
  temp_ft1 = (f32) (temp_v1 + temp_v0_2);
  var_ft2f = 0.0f;
  temp_ft3 = arg2 / (temp_ft0f - var_fv1);
  temp_ft3f = arg3 / (temp_ft1 - var_fv1f);
  if (var_fv1 < 0.0f)
  {
do {
    var_fv1 = 0.0f; } while (0); var_ft2f = arg2 * ((-var_fv1) / ((f32) temp_a0));
}
  p0 = out;
  temp_fv0_2 = -var_fv1f; if (var_fv1f < 0.0f)
  {
    var_fv1f = 0.0f;
    var_ft0 = arg3 * (temp_fv0_2 / ((f32) temp_v0_2));
  }
  out += 8;
  p1 = out;
  out += 8;
  p2 = out;
  out += 8;

  var_fv0 = *((f32 *) 0x200080);
  *((s32 *) (p0 + 0)) = 0xFA000000;
  *((s32 *) (p0 + 4)) = (s32) (((*((u8 *) (in + 0xE)) << 0x18) | (*((u8 *) (in + 0xF)) << 0x10) | (*((u8 *) (in + 0x10)) << 8)) | *((u8 *) (in + 0x11)));
  *((s32 *) (p1 + 0)) = 0xEE000000;
  *((s32 *) (p1 + 4)) = (s32) ((*((u16 *) (in + 8))) << 0x10);

  if (!(var_fv0 <= temp_ft0f))
  {
    conv = (u32) ((s32) temp_ft0f);
  }
  else
  {
    conv = (u32) ((s32) (temp_ft0f - var_fv0)); conv = conv | 0x80000000;
    var_fv0 = *((f32 *) 0x200084);
  }
  var_v0 = (conv & 0xFFF) << 0xC;
  if (!(var_fv0 <= temp_ft1))
  {
    conv = (u32) ((s32) temp_ft1);
  }
  else
  {
    conv = (u32) ((s32) (temp_ft1 - var_fv0)) | 0x80000000;
  }
  var_v0_2 = conv & 0xFFF;
  var_fv0_2 = *((f32 *) 0x200088);
  *((s32 *) (p2 + 0)) = (s32) (0xE4000000 | var_v0 | var_v0_2);

  if (!(var_fv0_2 <= var_fv1))
  {
    conv = (u32) ((s32) var_fv1);
  }
  else
  {
    conv = (u32) ((s32) (var_fv1 - var_fv0_2)) | 0x80000000;
    var_fv0_2 = *((f32 *) 0x20008C);
  }
  var_v0_3 = (conv & 0xFFF) << 0xC;
  if (!(var_fv0_2 <= var_fv1f))
  {
    var_v1 = (s32) var_fv1f;
  }
  else
  {
    var_v1 = ((s32) (var_fv1f - var_fv0_2)) | 0x80000000;
  }
  p3 = out;
  out += 8;
  var_v1 = var_v1 & 0xFFF;

  temp_fv0_3 = var_ft2f * (*((f32 *) 0x200090));
  temp_fv0f = *((f32 *) 0x200094);
  *((s32 *) (p2 + 4)) = (s32) (var_v0_3 | var_v1);
  *((s32 *) (p3 + 0)) = 0xE1000000;
  if (!(temp_fv0f <= temp_fv0_3))
  {
    var_v1_2 = (s32) temp_fv0_3;
  }
  else
  {
    var_v1_2 = ((s32) (temp_fv0_3 - temp_fv0f)) | 0x80000000;
  }
  var_v1_2 = var_v1_2 << 0x10;
  temp_fv0_4 = (float) (var_ft0 * (*((f32 *) 0x200098)));
  temp_fv0f_2 = *((f32 *) 0x20009C);
  if (!(temp_fv0f_2 <= temp_fv0_4))
  {
    var_v1_3 = (s32) temp_fv0_4;
  }
  else
  {
    var_v1_3 = ((s32) (temp_fv0_4 - temp_fv0f_2)) | 0x80000000;
  }
  p2 = out;
  out += 8;
  var_v1_3 = var_v1_3 & 0xFFFF;
  temp_fv0_5 = temp_ft3 * (*((f32 *) 0x2000A0));
  temp_fv0f_3 = *((f32 *) 0x2000A4);
  *((s32 *) (p3 + 8)) = (s32) (var_v1_2 | var_v1_3);
  *((s32 *) (p2 + 0)) = 0xF1000000;
  if (!(temp_fv0f_3 <= temp_fv0_5))
  {
    var_v1_4 = (s32) temp_fv0_5;
  }
  else
  {
    var_v1_4 = ((s32) (temp_fv0_5 - temp_fv0f_3)) | 0x80000000;
  }
  var_v1_4 = var_v1_4 << 0x10;
  temp_fv0_6 = temp_ft3f * (*((f32 *) 0x2000A8));
  temp_fv0f_4 = *((f32 *) 0x2000AC);
  if (!(temp_fv0f_4 <= temp_fv0_6))
  {
    conv = (u32) ((s32) temp_fv0_6);
  }
  else
  {
    conv = (u32) ((s32) (temp_fv0_6 - temp_fv0f_4)) | 0x80000000;
  }
  var_v0_4 = conv & 0xFFFF;
  *((s32 *) (p2 + 4)) = (s32) (var_v1_4 | var_v0_4);
  p2 = out;
  *((s32 *) (p2 + 0)) = 0xE0000000;
  *((s32 *) (p2 + 4)) = 0;
  return p2 + 8;
}
