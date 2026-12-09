extern int D_80052774;
s32 func_8026E4CC();
s32 func_802D0B28();
extern char D_80052770[];
extern void *D_8005E9F0;
extern s32 D_8005EA14;
typedef struct 
{
  unsigned char pad_0[8];
  void *field_8;
  void *field_C;
  unsigned char pad_10[4];
  short field_14;
} __repair_record_arg0;
typedef struct 
{
  int field_0;
  float field_4;
  float field_8;
  void *field_C;
  float field_10;
  float field_14;
} __repair_record_temp_s0;
inline static f32 inline_fn(f32 arg0)
{
  return arg0;
}

void func_80258170(void *arg0)
{
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1;
  f32 temp_fv1f_2;
  f32 var_fv0f;
  char *var_a0;
  s32 temp_v1;
  s32 var_a1;
  void *temp_s0;
  void *temp_s1;
  void *temp_s4;
  void *temp_s5;
  void *var_v1;
  temp_s1 = ((__repair_record_arg0 *) arg0)->field_8;
  temp_s0 = *((void **) (((char *) temp_s1) + 0x6C));
  temp_v1 = ((__repair_record_temp_s0 *) temp_s0)->field_0;
  temp_s4 = ((__repair_record_arg0 *) arg0)->field_C;
  switch (temp_v1)
  {
    case 0:
      ((__repair_record_temp_s0 *) temp_s0)->field_0 = 1;
      ((__repair_record_temp_s0 *) temp_s0)->field_4 = (f32) (*((f32 *) (((char *) temp_s1) + 0x28)));
      temp_s5 = D_8005E9F0;
      if (func_802D0B28(D_8005EA14, *((s8 *) (((char *) temp_s1) + 0x71)), 0) != 0)
    {
      var_a0 = *((s16 **) (((char *) D_8005E9F0) + 0xC));
      var_a1 = 0;
      if ((*((s16 *) (((char *) D_8005E9F0) + 0x22))) > 0)
      {
        var_v1 = var_a0 + 0x14;
        temp_fv0f_2 = *((f32 *) 0x203804);
        for (;;)
        {
          {
            if ((((*((s16 *) var_a0)) == 2) && (temp_fv0f_2 < ((*((f32 *) (((char *) var_v1) + (-0xC)))) - inline_fn(*((f32 *) (((char *) var_v1) + (-0x10))))))) && (temp_fv0f_2 < ((*((f32 *) (((char *) var_v1) + 4))) - (*((f32 *) (((char *) var_v1) + 0))))))
            {
              ((__repair_record_temp_s0 *) temp_s0)->field_C = var_a0;
            }
            { s32 old, add, sum; do { do { do { do { old = var_v1; } while (0); } while (0); } while (0); } while (0);add = 0x1C;sum = old + add;do { do { var_v1 = sum; } while (0); } while (0); }
            var_a0 += 0x1C;
            var_a1 += 1;
          }
          if (var_a1 < (*((s16 *) (((char *) D_8005E9F0) + 0x22))))
          {
            continue;
          }
          break;
        }

      }
      D_8005E9F0 = temp_s5;
      if (((__repair_record_arg0 *) arg0)->field_14 == 0x15E)
      {
        *((f32 *) (((char *) ((__repair_record_temp_s0 *) temp_s0)->field_C) + 0x10)) = (f32) ((*((f32 *) (((char *) temp_s1) + 0x28))) + (*((f32 *) 0x203808)));
      }
      do
      {
        ((__repair_record_temp_s0 *) temp_s0)->field_8 = (f32) (*((f32 *) (((char *) ((__repair_record_temp_s0 *) temp_s0)->field_C) + 0x10)));
        if ((*((s16 *) (((char *) temp_s1) + 0x7A))) != 0x7F)
        {
          *((s16 *) (((char *) temp_s1) + 0x7A)) = 0;
          return;
        }
        temp_fv0f = *((f32 *) (((char *) temp_s4) + 0x10));
        ((__repair_record_temp_s0 *) temp_s0)->field_10 = temp_fv0f;
        *((f32 *) (((char *) temp_s1) + 0x28)) = (f32) (((__repair_record_temp_s0 *) temp_s0)->field_4 + temp_fv0f);
        *((f32 *) (((char *) ((__repair_record_temp_s0 *) temp_s0)->field_C) + 0x10)) = (f32) (((__repair_record_temp_s0 *) temp_s0)->field_8 + ((__repair_record_temp_s0 *) temp_s0)->field_10);
        ((__repair_record_temp_s0 *) temp_s0)->field_0 = 3;
      }
      while (0);
      return;
    }
      return;

    case 1:
      if ((*((s16 *) (((char *) temp_s1) + 0x7A))) == temp_v1)
    {
      func_8026E4CC(temp_s1, 0x7F);
      ((__repair_record_temp_s0 *) temp_s0)->field_10 = 0.0f;
      ((__repair_record_temp_s0 *) temp_s0)->field_14 = 0.0f;
      ((__repair_record_temp_s0 *) temp_s0)->field_0 = 2;
      return;
    }
      break;

    case 2:
      var_a1 = D_80052774;
      if (var_a1 != 0)
    {
      temp_fv1f_2 = *((f32 *) 0x20381C);
      temp_ft0f = *((f32 *) 0x203814);
      temp_ft0 = *((f32 *) 0x203818);
      loop_26:
      if (((__repair_record_temp_s0 *) temp_s0)->field_0 != 3)
      {
        temp_fv1 = *((f32 *) (((char *) temp_s4) + 0x10));
        temp_fv0f_2 = temp_fv1 - ((__repair_record_temp_s0 *) temp_s0)->field_10;
        if ((*((f32 *) 0x20380C)) < fabsf(temp_fv0f_2))
        {
          var_fv0f = temp_fv0f_2 * (*((f32 *) 0x203810));
          if (var_fv0f < 0.0f)
          {
            if (var_fv0f < temp_ft0f)
            {
              var_fv0f = temp_ft0f;
            }
            temp_fv0 = ((__repair_record_temp_s0 *) temp_s0)->field_14;
            if (!(var_fv0f < temp_fv0))
            {
              ((__repair_record_temp_s0 *) temp_s0)->field_14 = var_fv0f;
            }
            else
            {
              ((__repair_record_temp_s0 *) temp_s0)->field_14 = (f32) (temp_fv0 - temp_ft0);
            }
          }
          else
          {
            if (temp_fv1f_2 < var_fv0f)
            {
              var_fv0f = temp_fv1f_2;
            }
            temp_fv0_2 = ((__repair_record_temp_s0 *) temp_s0)->field_14;
            if (temp_fv0_2 < var_fv0f)
            {
              ((__repair_record_temp_s0 *) temp_s0)->field_14 = (f32) (temp_fv0_2 + temp_ft0);
            }
            else
            {
              ((__repair_record_temp_s0 *) temp_s0)->field_14 = var_fv0f;
            }
          }
          ((__repair_record_temp_s0 *) temp_s0)->field_10 += ((__repair_record_temp_s0 *) temp_s0)->field_14;
            do { var_a1 -= 1; } while (0);
        }
        else
        {
          do
          {
            ((__repair_record_temp_s0 *) temp_s0)->field_10 = temp_fv1;
            ((__repair_record_temp_s0 *) temp_s0)->field_0 = 3;
          }
          while (0);
            do { var_a1 -= 1; } while (0);
        }
        if (var_a1 != 0)
        {
          goto loop_26;
        }
      }

    }
      *((f32 *) (((char *) temp_s1) + 0x28)) = (f32) (((__repair_record_temp_s0 *) temp_s0)->field_4 + ((__repair_record_temp_s0 *) temp_s0)->field_10);
      *((f32 *) (((char *) ((__repair_record_temp_s0 *) temp_s0)->field_C) + 0x10)) = (f32) (((__repair_record_temp_s0 *) temp_s0)->field_8 + ((__repair_record_temp_s0 *) temp_s0)->field_10);
      break;

  }

}

