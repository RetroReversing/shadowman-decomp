inline static float inline_fn(f32 arg0)
{
  return arg0 * (*((f32 *) 0x200098));
}

void *func_8021ECEC(void *arg0, void *arg1, f32 arg2, f32 arg3)
{
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_ft3;
  f32 temp_ft3f;
  f32 temp_fv0;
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
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_v0;
  u16 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 var_v1_4;
  void *temp_t0;
  void *temp_t0_2;
  void *temp_t0_3;
  void *temp_t0_4;
  void *temp_t0_5;
  temp_v0 = *((s16 *) (((char *) arg0) + 4));
  var_ft0 = 0.0f;
  temp_v1 = *((s16 *) (((char *) arg0) + 6));
  temp_a0 = *((s16 *) (((char *) arg0) + 0xA));
  var_fv1 = (f32) temp_v0;
  var_fv1f = (f32) temp_v1;
  temp_ft0f = (f32) (temp_v0 + temp_a0);
  temp_v0_2 = *((s16 *) (((char *) arg0) + 0xC));
  temp_ft1 = (f32) (temp_v1 + temp_v0_2);
  var_ft2f = 0.0f;
  temp_ft3 = arg2 / (temp_ft0f - var_fv1);
  temp_ft3f = arg3 / (temp_ft1 - var_fv1f);
  if (var_fv1 < 0.0f)
  {
    temp_fv0 = -var_fv1;
    var_fv1 = 0.0f;
    var_ft2f = arg2 * (temp_fv0 / ((f32) temp_a0));
  }
  temp_fv0_2 = -var_fv1f; if (var_fv1f < 0.0f)
  {
    var_fv1f = 0.0f;
    var_ft0 = arg3 * (temp_fv0_2 / ((f32) temp_v0_2));
  }
  temp_t0_2 = (void *) arg1; temp_t0_2 = (void *) (((char *) temp_t0_2) + ((s32) 8));
  temp_t0_3 = temp_t0_2 + 8;
  temp_t0_4 = temp_t0_3 + 8;
  *((s32 *) (((char *) arg1) + 0)) = 0xFA000000;
  var_fv0 = *((f32 *) 0x200080);
  do
  {
    *((s32 *) (((char *) arg1) + 4)) = (s32) (((((*((u8 *) (((char *) arg0) + 0xE))) << 0x18) | ((*((u8 *) (((char *) arg0) + 0xF))) << 0x10)) | ((*((u8 *) (((char *) arg0) + 0x10))) << 8)) | (*((u8 *) (((char *) arg0) + 0x11))));
  }
  while (0);
  *((s32 *) (((char *) arg1) + 8)) = 0xEE000000;
  *((s32 *) (((char *) temp_t0_2) + 4)) = (s32) ((*((u16 *) (((char *) arg0) + 8))) << 0x10);
  if (!(var_fv0 <= temp_ft0f))
  {
    var_v0 = ((s32) temp_ft0f) & 0xFFF;
  }
  else
  {
    temp_v1_2 = ((s32) (temp_ft0f - var_fv0)) | 0x80000000;
    var_fv0 = *((f32 *) 0x200084);
    var_v0 = temp_v1_2 & 0xFFF;
  }
  if (!(var_fv0 <= temp_ft1))
  {
    var_v0_2 = ((s32) temp_ft1) & 0xFFF;
  }
  else
  {
    var_v0_2 = (((s32) (temp_ft1 - var_fv0)) | 0x80000000) & 0xFFF;
  }
  var_fv0_2 = *((f32 *) 0x200088);
  *((s32 *) (((char *) temp_t0_2) + 8)) = (s32) ((var_v0 << 0xC) | (var_v0_2 | 0xE4000000));
  if (!(var_fv0_2 <= var_fv1))
  {
    var_v0_3 = ((s32) var_fv1) & 0xFFF;
  }
  else
  {
    temp_v1_3 = ((s32) (var_fv1 - var_fv0_2)) | 0x80000000;
    var_fv0_2 = *((f32 *) 0x20008C);
    var_v0_3 = temp_v1_3 & 0xFFF;
  }
  if (!(var_fv0_2 <= var_fv1f))
  {
    var_v1 = (s32) var_fv1f;
  }
  else
  {
    var_v1 = ((s32) (var_fv1f - var_fv0_2)) | 0x80000000;
  }
  temp_t0_5 = temp_t0_4 + 8;
  temp_fv0f = *((f32 *) 0x200094);
  temp_fv0_3 = var_ft2f * (*((f32 *) 0x200090));
  *((s32 *) (((char *) temp_t0_3) + 4)) = (s32) ((var_v0_3 << 0xC) | (var_v1 & 0xFFF));
  *((s32 *) temp_t0_4) = 0xE1000000;
  if (!(temp_fv0f <= temp_fv0_3))
  {
    var_v1_2 = (s32) temp_fv0_3;
  }
  else
  {
    var_v1_2 = ((s32) (temp_fv0_3 - temp_fv0f)) | 0x80000000;
  }
  temp_fv0_4 = inline_fn(var_ft0);
  temp_fv0f_2 = *((f32 *) 0x20009C);
  if (!(temp_fv0f_2 <= temp_fv0_4))
  {
    var_v1_3 = (s32) temp_fv0_4;
  }
  else
  {
    var_v1_3 = ((s32) (temp_fv0_4 - temp_fv0f_2)) | 0x80000000;
  }
  temp_t0 = temp_t0_5 + 8;
  temp_fv0f_3 = *((f32 *) 0x2000A4);
  temp_fv0_5 = temp_ft3 * (*((f32 *) 0x2000A0));
  *((s32 *) (((char *) temp_t0_4) + 4)) = (s32) ((var_v1_2 << 0x10) | (var_v1_3 & 0xFFFF));
  *((s32 *) (((char *) temp_t0_5) + 0)) = 0xF1000000;
  if (!(temp_fv0f_3 <= temp_fv0_5))
  {
    var_v1_4 = (s32) temp_fv0_5;
  }
  else
  {
    var_v1_4 = ((s32) (temp_fv0_5 - temp_fv0f_3)) | 0x80000000;
  }
  temp_fv0_6 = temp_ft3f * (*((f32 *) 0x2000A8));
  temp_fv0f_4 = *((f32 *) 0x2000AC);
  if (!(temp_fv0f_4 <= temp_fv0_6))
  {
    var_v0_4 = ((s32) temp_fv0_6) & 0xFFFF;
  }
  else
  {
    var_v0_4 = (((s32) (temp_fv0_6 - temp_fv0f_4)) | 0x80000000) & 0xFFFF;
  }
  *((s32 *) (((char *) temp_t0_5) + 4)) = (s32) ((var_v1_4 << 0x10) | var_v0_4);
  *((s32 *) (((char *) temp_t0_5) + 8)) = 0xE0000000;
  *((s32 *) (((char *) temp_t0) + 4)) = 0;
  return temp_t0 + 8;
}

