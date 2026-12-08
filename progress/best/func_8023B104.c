void *func_801043F8(s32, s32, s32);
s32 func_8021DD0C(s32, s16);
s32 func_80230EC0(s32, s32);
s32 func_8023A1D0(s32, s16);
extern s32 D_8002C1B0;
typedef struct 
{
  unsigned char pad[12];
  int value;
} __repair_field_C;
typedef struct 
{
  int field_0;
  int field_4;
  short field_8;
  short field_A;
} __repair_record_var_s0;
void *func_8023B104(void *arg0)
{
  s32 temp_v0;
  s32 *globalResult;
  void *rows;
  s32 var_s1;
  s32 var_s1_2;
  void *temp_a0;
  void *temp_s2;
  void *var_s0;
  void *var_s0_2;
  temp_s2 = func_801043F8(0x18, 2, 0);
  if ((*((s32 *) (((s8 *) arg0) + 0))) & 2)
  {
    ((__repair_field_C *) temp_s2)->value = (s32) ((__repair_field_C *) arg0)->value;
    var_s1 = 0;
    rows = *((void **) (((s8 *) arg0) + 0x10));
    if ((*((s32 *) (((s8 *) arg0) + 8))) > 0)
    {
      globalResult = &D_8002C1B0;
      var_s0 = rows;
      __repair_rows:
      {
        var_s1 += 1;
        temp_v0 = func_8021DD0C(((__repair_record_var_s0 *) var_s0)->field_4, ((__repair_record_var_s0 *) var_s0)->field_A);
        ((__repair_field_C *) var_s0)->value = temp_v0;
        *globalResult = temp_v0;
        ((__repair_record_var_s0 *) var_s0)->field_0 = func_8023A1D0(((__repair_record_var_s0 *) var_s0)->field_4, ((__repair_record_var_s0 *) var_s0)->field_8);
        var_s0 += 0x10;
      }

      if (var_s1 < (*((s32 *) (((s8 *) arg0) + 8))))
      {
        do
        {
          goto __repair_rows;
        }
        while (0);
      }
    }
    *((s32 *) (((s8 *) temp_s2) + 0)) = 0;
    *((s32 *) (((s8 *) temp_s2) + 4)) = 0;
    *((s16 *) (((s8 *) temp_s2) + 0x14)) = 0;
  }
 do { if ((*((s32 *) (((s8 *) arg0) + 0))) & 4) { *((s32 *) (((s8 *) temp_s2) + 8)) = 0; *((s16 *) (((s8 *) temp_s2) + 0x14)) = 0; temp_a0 = *((void **) (((s8 *) arg0) + 0x24)); if (temp_a0 != NULL) { var_s1_2 = 0; if ((*((s32 *) (((s8 *) arg0) + 0x20))) > 0) { var_s0_2 = temp_a0; __repair_rows_: { var_s1_2 += 1; *((s32 *) (((s8 *) var_s0_2) + 0x10)) = func_80230EC0(*((s32 *) (((s8 *) var_s0_2) + 0)), *((s32 *) (((s8 *) var_s0_2) + 4))); var_s0_2 += 0x14; } if (var_s1_2 < (*((s32 *) (((s8 *) arg0) + 0x20)))) { goto __repair_rows_; } } } } *((void **) (((s8 *) temp_s2) + 0x10)) = arg0; return temp_s2; } while (0);
}

