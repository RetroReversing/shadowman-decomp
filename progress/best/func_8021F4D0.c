s32 func_8011365C(s32 *, s32, s32 *);
s32 func_8021D4C0();
void *func_8021E344(s32);
void *func_8021E3F0(void *, s32, s32, s32, s32, s32);
void *func_8021F1FC();
void *func_8021F43C();
extern s32 *D_80056998;
extern void *D_80058E04;
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s32 D_80058E10;
extern s32 D_80058E60;
extern s32 D_80058EA8;
void func_8021F4D0(void)
{
  int __repair_constant = 2;
  s32 *temp_a2;
  s32 temp_v0;
  s32 var_s2;
  void *temp_a1;
  void *temp_a1_entry;
  void *temp_a3;
  void *temp_s0_10;
  void *temp_s0_3;
  void *temp_s0_4;
  
  void *temp_s0_6;
  void *temp_s0_7;
  void *temp_s0_8;
  void *temp_s0_9;
  void *temp_t0;
  void *temp_v0_2;
  void *temp_v1;
  void *temp_v1_2;
  void *var_s0;
  void *var_s1;
  if (D_80058E08 != 0)
  {
    temp_v0 = func_8021D4C0();
    if (temp_v0 != 0)
    {
      temp_v0_2 = func_8021E344(D_80058E0C + (D_80058E10 + 4));
      if (temp_v0_2 != NULL)
      {
        var_s2 = __repair_constant;
        temp_a2 = D_80056998;
        *((void **) (((s8 *) temp_a2) + 4)) = temp_v0_2;
        temp_a1_entry = temp_v0_2 + 8;
        D_80056998 += __repair_constant;
        *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE200001C;
        *((s32 *) (((s8 *) temp_a2) + 0)) = 0xDE000000;
        *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0x504A50;
        func_8011365C(&D_80058EA8, temp_v0, temp_a2);
        var_s0 = temp_a1_entry + 8;
        var_s1 = D_80058E04;
        *((s32 *) (((s8 *) temp_v0_2) + 8)) = 0xDA380000;
        D_80058E60 = 0;
        *((s32 *) (((s8 *) temp_a1_entry) + 4)) = temp_v0;
        if (var_s1 != NULL)
        {
          do
          {
            var_s0 = func_8021E3F0(var_s0, 3, 0, *((s32 *) (((s8 *) var_s1) + 0xC)), (s32) (*((u8 *) (((s8 *) var_s1) + 4))), (s32) (*((u8 *) (((s8 *) var_s1) + 5))));
            if (var_s2 == 2)
            {
              if ((*((u16 *) (((s8 *) var_s1) + 0))) & 2)
              {
                var_s0 = func_8021F43C(var_s0, var_s1);
              }
              if ((*((u16 *) (((s8 *) var_s1) + 0))) & 1)
              {
                temp_a1 = var_s0 + 8;
                temp_s0_3 = temp_a1 + 8;
                temp_s0_4 = temp_s0_3 + 8;
                var_s2 = 1;
                *((s32 *) (((s8 *) var_s0) + 0)) = 0xE7000000;
                *((s32 *) (((s8 *) var_s0) + 4)) = 0;
                *((s32 *) (((s8 *) temp_a1) + 4)) = 0x80000;
                *((s32 *) (((s8 *) var_s0) + 8)) = 0xE3000C00;
                *((s32 *) (((s8 *) temp_a1) + 8)) = 0xE2001D00;
                *((s32 *) (((s8 *) temp_s0_3) + 4)) = 0;
                *((s32 *) (((s8 *) temp_s0_3) + 8)) = 0xFC121824;
                *((s32 *) (((s8 *) temp_s0_4) + 4)) = 0xFF33FFFF;
                var_s0 = func_8021F1FC(temp_s0_4 + 8, var_s1, temp_s0_3, 0xFF33FFFF);
              }
            }
            else
            {
              if ((*((u16 *) (((s8 *) var_s1) + 0))) & 1)
              {
                var_s0 = func_8021F1FC(var_s0, var_s1);
              }
              temp_a1 = var_s0 + 8;
              if ((*((u16 *) (((s8 *) var_s1) + 0))) & 2)
              {
                temp_s0_6 = temp_a1 + 8;
                temp_s0_7 = temp_s0_6 + 8;
                var_s2 = __repair_constant;
                *((s32 *) (((s8 *) var_s0) + 0)) = 0xE7000000;
                *((s32 *) (((s8 *) var_s0) + 4)) = 0;
                *((s32 *) (((s8 *) var_s0) + 8)) = 0xFC119623;
                *((s32 *) (((s8 *) temp_a1) + 4)) = 0xFF2FFFFF;
                *((s32 *) (((s8 *) temp_a1) + 8)) = 0xE3000C00;
                *((s32 *) (((s8 *) temp_s0_6) + 4)) = 0;
                *((s32 *) (((s8 *) (temp_a1 + 8)) + 8)) = 0xE2001D00;
                *((s32 *) (((s8 *) temp_s0_7) + 4)) = 4;
                var_s0 = func_8021F43C(temp_s0_7 + 8, var_s1, temp_a1, 0xFF2FFFFF);
              }
            }
            var_s1 = *((void **) (((s8 *) var_s1) + 8));
          }
          while (var_s1 != NULL);
        }
        if (var_s2 == 1)
        {
          temp_a3 = var_s0;
          temp_s0_8 = var_s0 + 8;
          temp_t0 = temp_s0_8;
          temp_s0_9 = temp_s0_8 + 8;
          temp_s0_10 = temp_s0_9 + 8;
          temp_v1 = temp_s0_10;
          var_s0 = temp_s0_10 + 8;
          temp_a1 = temp_s0_9;
          *((s32 *) (((s8 *) temp_a3) + 0)) = 0xE7000000;
          *((s32 *) (((s8 *) temp_a3) + 4)) = 0;
          *((s32 *) (((s8 *) temp_t0) + 0)) = 0xFC119623;
          *((s32 *) (((s8 *) temp_t0) + 4)) = 0xFF2FFFFF;
          *((s32 *) (((s8 *) temp_a1) + 0)) = 0xE3000C00;
          *((s32 *) (((s8 *) temp_a1) + 4)) = 0;
          *((s32 *) (((s8 *) temp_v1) + 0)) = 0xE2001D00;
          *((s32 *) (((s8 *) temp_v1) + 4)) = 4;
        }
        temp_v1_2 = var_s0;
        if (D_80058E60 != 0)
        {
          var_s0 += 8;
          *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xD8380002;
          *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0x40;
        }
        *((s32 *) (((s8 *) var_s0) + 0)) = 0xD8380002;
        *((s32 *) (((s8 *) var_s0) + 4)) = 0x40;
        *((s32 *) (((s8 *) var_s0) + 8)) = 0xDF000000;
        *((s32 *) (((s8 *) (var_s0 + 8)) + 4)) = 0;
      }
    }
  }
}

