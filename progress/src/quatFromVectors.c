typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_8023FA1C_arg0;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_8023FA1C_arg1;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
  f32 mC;
} Rec_func_8023FA1C_arg2;
void quatFromVectors(void *arg0, void *arg1, void *arg2)
{
  f32 temp_f0;
  f32 temp_f10;
  f32 temp_f11;
  f32 temp_f12;
  f32 temp_f13;
  f32 temp_f14;
  f32 temp_f15;
  f32 temp_f17;
  f32 temp_f17_2;
  f32 temp_f1;
  f32 temp_f2;
  f32 temp_f3;
  f32 temp_f4_2;
  f32 temp_f4;
  f32 temp_f6;
  f32 temp_f7;
  f32 temp_f8;
  f32 temp_f9;
  f32 var_f1;
  s32 var_v1;
  do
  {
    temp_f11 = ((Rec_func_8023FA1C_arg0 *) arg0)->m0; temp_f10 = ((Rec_func_8023FA1C_arg0 *) arg0)->m4; temp_f4 = ((Rec_func_8023FA1C_arg0 *) arg0)->m8; temp_f15 = temp_f11 * temp_f11; temp_f13 = temp_f10 * temp_f10; temp_f17 = temp_f4 * temp_f4; temp_f8 = ((Rec_func_8023FA1C_arg1 *) arg1)->m0; temp_f7 = ((Rec_func_8023FA1C_arg1 *) arg1)->m4; temp_f6 = ((Rec_func_8023FA1C_arg1 *) arg1)->m8; temp_f14 = (temp_f15 + temp_f13) + temp_f17; temp_f12 = temp_f14 * (((temp_f8 * temp_f8) + (temp_f7 * temp_f7)) + (temp_f6 * temp_f6)); temp_f9 = ((temp_f11 * temp_f8) + (temp_f10 * temp_f7)) + (temp_f4 * temp_f6);
  }
  while (0);
  if ((temp_f9 * temp_f9) < temp_f12)
  {
    temp_f2 = sqrtf(temp_f12) + temp_f9;
    temp_f17_2 = (temp_f10 * temp_f6) - (temp_f7 * temp_f4);
    temp_f4_2 = (temp_f4 * temp_f8) - (temp_f6 * temp_f11);
    temp_f3 = (temp_f11 * temp_f7) - (temp_f8 * temp_f10);
    ;
    temp_f1 = (*((f32 *) 0x2026C8)) / sqrtf((((temp_f2 * temp_f2) + (temp_f17_2 * temp_f17_2)) + (temp_f4_2 * temp_f4_2)) + (temp_f3 * temp_f3));
    ((Rec_func_8023FA1C_arg2 *) arg2)->m0 = (f32) (temp_f2 * temp_f1);
    ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = (f32) (temp_f17_2 * temp_f1);
    ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = (f32) (temp_f4_2 * temp_f1);
    ((Rec_func_8023FA1C_arg2 *) arg2)->mC = (f32) (temp_f3 * temp_f1);
    return;
  }
  if (temp_f9 < 0.0f)
  {
    temp_f7 = temp_f13;
    temp_f6 = temp_f17;
    var_f1 = temp_f15;
    var_v1 = 0;
    if (temp_f7 < var_f1)
    {
      var_f1 = temp_f7;
      var_v1 = 1;
    }
    do { do { if (temp_f6 < var_f1)
    {
      var_v1 = 2;
    } } while (0); } while (0);
    temp_f0 = (*((f32 *) 0x2026CC)) / sqrtf(temp_f14);
    temp_f11 = temp_f11 * temp_f0;
    temp_f10 = temp_f10 * temp_f0;
    temp_f4 = temp_f4 * temp_f0;
    ((Rec_func_8023FA1C_arg2 *) arg2)->m0 = 0.0f;
    switch (var_v1)
    {
      case 0:
        ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = temp_f11;
        ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = -temp_f4;
        ((Rec_func_8023FA1C_arg2 *) arg2)->mC = temp_f10;
        return;

      case 1:
        ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = temp_f4;
        ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = temp_f10;
        ((Rec_func_8023FA1C_arg2 *) arg2)->mC = -temp_f11;
        return;

      case 2:
        ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = -temp_f10;
        ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = temp_f11;
        ((Rec_func_8023FA1C_arg2 *) arg2)->mC = temp_f4;
        return;

      default:
        return;

    }

    if (var_v1 != 1)
    {
      if (var_v1 >= 2)
      {
        if (var_v1 == 2)
        {
          ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = (f32) (-temp_f10);
          ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = temp_f11;
          ((Rec_func_8023FA1C_arg2 *) arg2)->mC = temp_f4;
          return;
        }
        return;
      }
      if (var_v1 == 0)
      {
        ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = temp_f11;
        ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = (f32) (-temp_f4);
        ((Rec_func_8023FA1C_arg2 *) arg2)->mC = temp_f10;
        return;
      }
      return;
    }
    ((Rec_func_8023FA1C_arg2 *) arg2)->m4 = temp_f4;
    ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = temp_f10;
    ((Rec_func_8023FA1C_arg2 *) arg2)->mC = (f32) (-temp_f11);
    return;
  }
  (*((Rec_func_8023FA1C_arg2 *) arg2)).m4 = 0.0f;
  ((Rec_func_8023FA1C_arg2 *) arg2)->m8 = 0.0f;
  ((Rec_func_8023FA1C_arg2 *) arg2)->mC = 0.0f;
  ((Rec_func_8023FA1C_arg2 *) arg2)->m0 = *((f32 *) ((f32 *) 0x2026D0));
}
