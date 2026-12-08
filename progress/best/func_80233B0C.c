extern s32 D_8005E9D0;
extern u32 D_8005E9E8;
extern void *D_8005E9F0;
extern u32 D_8005EA00;
extern s32 D_8005EA04;
extern s32 D_800619D0;
extern void *D_80061A10;
extern u8 D_8007DB7D;
void func_80233B0C(s32 arg0)
{
  char key_copy;
  char *__repair_entry_var_a2;
  short var_t4;
  s32 var_t3;
  s32 var_a1;
  char *var_a0;
  char *var_a2;
  char *temp_t2;
  u32 var_t1;
  u32 var_t0_1;
  u32 var_t0_2;
  u32 temp_a0;
  u32 key;
  u32 temp_v1_2;
  u32 temp_v1;
  var_t4 = 0;
  if (arg0 < 0)
  {
    temp_t2 = (*((char **) (((char *) D_8005E9F0) + 8))) + ((~arg0) * 0x28);
    if (D_8005EA04 == (-1))
    {
      D_8005EA04 = *((u16 *) temp_t2);
    }
    var_t1 = 0x186A0;
    var_t3 = 0;
    var_t0_1 = 0;
    D_8005E9D0 += *((u16 *) (temp_t2 + 2));
    temp_a0 = *((u16 *) (temp_t2 + 2));
    var_a2 = (*((char **) (((char *) D_80061A10) + 0x14))) + ((*((u16 *) temp_t2)) * 0x12);
    if (temp_a0 != 0)
    {
      char *entries = *((char **) (((char *) D_80061A10) + 0x20));
      key = temp_a0;
      do
      {
        var_a1 = 0;
        var_a0 = entries + ((*((u16 *) (var_a2 + 6))) * 6);
        if ((*((u8 *) var_a2)) != 0)
        {
          __repair_entry_var_a2 = var_a2;
          key_copy = (s32) (*((u8 *) __repair_entry_var_a2));
          do
          {
            temp_v1_2 = *((u16 *) var_a0);
            if (temp_v1_2 < var_t1)
            {
              var_t1 = temp_v1_2;
            }
            do
            {
              if (var_t0_1 < temp_v1_2)
              {
                var_t0_1 = temp_v1_2;
              }
            }
            while (0);
            var_a1 += 1;
            var_a0 += 6;
          }
          while (var_a1 < key_copy);
        }
        var_t4 += *((u8 *) var_a2);
        var_a2 += 0x12;
        var_t3 += 1;
      }
      while (var_t3 < ((s32) key));
    }
    *((u16 *) (temp_t2 + 4)) = var_t1;
    *((u16 *) (temp_t2 + 6)) = (u16) ((var_t0_1 - var_t1) + 1);
    *((s16 *) (temp_t2 + 8)) = var_t4;
    if ((var_t1 + 1) <= D_8005EA00)
    {
      D_8005EA00 = var_t1;
    }
    if (D_8005E9E8 < var_t0_1)
    {
      D_8005E9E8 = var_t0_1;
    }
    var_t0_2 = *((u16 *) (temp_t2 + 6));
    if (D_800619D0 < ((s32) var_t0_2))
    {
      if (D_8007DB7D == 0)
      {
        D_800619D0 = var_t0_2;
      }
    }
  }
  else
  {
    func_80233B0C(*((s16 *) (((*((char **) (((char *) D_8005E9F0) + 4))) + (arg0 * 0x22)) + 2)));
    func_80233B0C(*((s16 *) (((*((char **) (((char *) D_8005E9F0) + 4))) + (arg0 * 0x22)) + 4)));
  }
}

