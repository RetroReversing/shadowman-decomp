s32 func_80109318();
s32 func_80109918();
s32 func_80109A1C();
s32 func_80109A78();
s32 func_80295544();
extern s32 D_8002D4A8;
extern s32 D_8002D4AC;
extern char D_8002DD94[];
extern s32 D_80072C34;
extern s32 D_80074BB0;
extern f32 D_80074BC0;
struct __rows_D_8002DD94_8
{
  struct 
  {
    char p0[0x2];
    s16 m2;
    char p4[0x2];
    s16 m6;
  } e[1];
};
typedef struct 
{
  u32 f0;
  s32 f4;
  f32 f8;
  s32 fC;
  f32 f10;
  s32 f14;
} PtrRec_temp_s0;
typedef struct 
{
  unsigned char pad_0[36];
  int field_24;
  float field_28;
  int field_2C;
  unsigned char pad_30[60];
  void *field_6C;
  unsigned char pad_70[10];
  short field_7A;
} __repair_record_temp_s1;
void func_802528CC(void *arg0)
{
  s32 __repair_store_0;
  f32 __repair_store_1;
  s32 __repair_store_2;
  f32 temp_copy;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv0f_3;
  f32 temp_fv0f_4;
  f32 temp_fv0f_5;
  s16 temp_v1;
  s32 *var_a0;
  s32 temp_v0;
  s32 var_s2;
  u32 temp_v1_2;
  u32 temp_v1_3;
  void *temp_s0;
  void *temp_s1;
  temp_s1 = *((void **) (((char *) arg0) + 8)); temp_s0 = ((__repair_record_temp_s1 *) temp_s1)->field_6C; var_s2 = 1;
  if (D_80074BB0 == 9)
  {
    var_s2 = 0; var_a0 = &D_8002D4A8;
  }
  else
  {
    var_a0 = &D_8002D4AC;
  }
  temp_v1 = ((__repair_record_temp_s1 *) temp_s1)->field_7A;
  switch (temp_v1)
  {
    case 0:
      temp_v1_2 = ((PtrRec_temp_s0 *) temp_s0)->f0;
      switch (temp_v1_2)
    {
      case 0:
        __repair_store_0 = (s32) ((__repair_record_temp_s1 *) temp_s1)->field_24;
        __repair_store_1 = ((__repair_record_temp_s1 *) temp_s1)->field_28;
        __repair_store_2 = (s32) ((__repair_record_temp_s1 *) temp_s1)->field_2C;
        ((PtrRec_temp_s0 *) temp_s0)->f4 = __repair_store_0;
        ((PtrRec_temp_s0 *) temp_s0)->f8 = __repair_store_1;
        ((PtrRec_temp_s0 *) temp_s0)->fC = __repair_store_2;
        temp_v0 = *var_a0;
        if (temp_v0 != 0)
      {
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = ((PtrRec_temp_s0 *) temp_s0)->f8 - (((f32) temp_v0) * (*((f32 *) 0x20331C)));
      }
        temp_copy = ((__repair_record_temp_s1 *) temp_s1)->field_28;
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 1U;
        ((PtrRec_temp_s0 *) temp_s0)->f10 = temp_copy;
        return;

      case 1:
        temp_fv0f = ((PtrRec_temp_s0 *) temp_s0)->f8 - (((f32) (*var_a0)) * (*((f32 *) 0x203320)));
        ((PtrRec_temp_s0 *) temp_s0)->f10 = temp_fv0f;
        if (((__repair_record_temp_s1 *) temp_s1)->field_28 != temp_fv0f)
      {
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 2U; D_80072C34 = func_80109318(((struct __rows_D_8002DD94_8 *) D_8002DD94)->e[var_s2].m2, temp_s1 + 0x24, 1);
        return;
      }
        return;

      case 2:
        temp_fv0 = ((__repair_record_temp_s1 *) temp_s1)->field_28 - (D_80074BC0 * (*((f32 *) 0x203324)));
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0;
        temp_fv0f_2 = ((PtrRec_temp_s0 *) temp_s0)->f10;
        if (temp_fv0 < temp_fv0f_2)
      {
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0f_2;
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 1U;
        func_80109A78(D_80072C34);
        func_80109318(((struct __rows_D_8002DD94_8 *) D_8002DD94)->e[var_s2].m6, temp_s1 + 0x24, 0);
        return;
      }
        break;

    }

      break;

    case 1:
      temp_v1_3 = ((PtrRec_temp_s0 *) temp_s0)->f0;
      switch (temp_v1_3)
    {
      case 1:
        temp_fv0f_3 = ((PtrRec_temp_s0 *) temp_s0)->f8;
        ((PtrRec_temp_s0 *) temp_s0)->f10 = temp_fv0f_3;
        if (((__repair_record_temp_s1 *) temp_s1)->field_28 != temp_fv0f_3)
      {
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 2U;
        ((PtrRec_temp_s0 *) temp_s0)->f14 = func_80109918(temp_s1 + 0x24, 0x7F, -1);
        return;
      }
        break;

      case 2:
        temp_fv0_2 = ((__repair_record_temp_s1 *) temp_s1)->field_28 + (D_80074BC0 * (*((f32 *) 0x203328)));
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0_2;
        temp_fv0f_4 = ((PtrRec_temp_s0 *) temp_s0)->f10;
        if (temp_fv0f_4 < temp_fv0_2)
      {
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0f_4;
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 1U;
        func_80295544();
        func_80109318(0x1B4, temp_s1 + 0x24, 0);
        func_80109A1C(((PtrRec_temp_s0 *) temp_s0)->f14);
        return;
      }
        break;

      case 4:
        temp_fv0_3 = ((__repair_record_temp_s1 *) temp_s1)->field_28 - (D_80074BC0 * (*((f32 *) 0x20332C)));
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0_3;
        temp_fv0f_5 = ((PtrRec_temp_s0 *) temp_s0)->f10;
        if (temp_fv0_3 < temp_fv0f_5)
      {
        ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0f_5;
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 3U;
      }
        break;

    }

      break;

    case 0x64:
      ((PtrRec_temp_s0 *) temp_s0)->f0 = 4U;
      ((PtrRec_temp_s0 *) temp_s0)->f10 = ((PtrRec_temp_s0 *) temp_s0)->f8 - ((*((f32 *) 0x203330)) * ((f32) (*var_a0)));
      ((__repair_record_temp_s1 *) temp_s1)->field_7A = 1;
      return;

    case 0xC8:
      temp_fv0_4 = ((PtrRec_temp_s0 *) temp_s0)->f8;
      ((PtrRec_temp_s0 *) temp_s0)->f10 = temp_fv0_4;
      ((__repair_record_temp_s1 *) temp_s1)->field_28 = temp_fv0_4;
      ((PtrRec_temp_s0 *) temp_s0)->f0 = 3U;
      break;

  }

}

