s32 func_80115120();
s32 func_802DC3F4();
s32 func_802DCD30();
s32 func_802DE1B0();
s32 func_802DE974();
s32 func_802DECCC();
s32 func_802DC050(void *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 arg5, void *arg6)
{
  void *sp244_arg;
  s32 sentinel_neg0 = -1;
  s32 sp20[16];
  u16 sp120[128];
  s32 unksp247;
  s32 sp220;
  u16 sp224;
  u16 sp226;
  volatile short sp22A;
  s32 sp240;
  s32 sp244;
  s32 sp248;
  s32 sp24C;
  u16 sp250;
  s32 sp254;
  u8 sp258;
  u16 sp266;
  u16 *sp26C;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 __repair_phase_temp_v0_2;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_a1_3;
  s32 var_a2;
  s32 var_fp;
  s32 var_s2;
  s32 var_v0;
  s32 var_v1;
  s32 var_v1_web;
  char *var_v1_2;
  u16 *temp_v0_5;
  u16 *temp_v1;
  char *var_a0;
  u16 temp_v0_6;
  char *var_s6;
  char *var_s7;
  u8 var_s1;
  void *temp_v0_7;
  void *temp_v0_8;
  var_s7 = arg4;
  var_s6 = arg3;
  var_fp = 0;
  sp250 = (arg1 & 0xFFFF);
  __repair_phase_temp_v0_2 = (arg1 & 0xFFFF) & 0xFFFF;
  if (__repair_phase_temp_v0_2 != 0)
  {
    var_a2 = arg5 + 0xFF;
    if (arg2 != 0)
    {
      if (var_a2 < 0)
      {
        var_a2 = arg5 + 0x1FE;
      }
      var_s2 = var_a2 >> 8;
      if ((*((s32 *) (((char *) arg0) + 0))) & 1)
      {
        if (func_802DECCC(arg0) != 2)
        {
          temp_v0 = func_802DE1B0(arg0, __repair_phase_temp_v0_2, arg2, var_s6, var_s7, arg6);
          if ((temp_v0 == 0) || ((var_v0 = temp_v0, temp_v0 == 5)))
          {
            var_v0 = 9;
            if ((*((s32 *) (((char *) arg6) + 0))) == sentinel_neg0)
            {
              func_802DCD30(arg0, &sp240);
              var_v0 = 7;
              if (sp240 >= arg5)
              {
                if (var_s2 != 0)
                {
                  var_a2 = func_802DE1B0(arg0, 0, 0, NULL, NULL, arg6);
                  if ((var_a2 == 0) || ((var_v0 = var_a2, var_a2 == 5)))
                  {
                    if ((*((s32 *) (((char *) arg6) + 0))) == sentinel_neg0)
                    {
                      return 8;
                    }
                    var_s1 = 0;
                    if ((*((u8 *) (((char *) arg0) + 0x64))) != 0)
                    {
                      sp244_arg = &sp244;
                      sp26C = (u16 *) (&sp20[0]);
                      for (;;)
                      {
                        temp_s0_2 = var_s1 & 0xFF;
                        var_v1 = func_802DE974(arg0, (u16 *) (&sp20[0]), 0, temp_s0_2);
                        if (var_v1 == 0)
                        {
                          var_v1 = func_802DC3F4(arg0, (u16 *) (&sp20[0]), var_s2, sp244_arg, temp_s0_2, &sp248, &sp24C);
                          if (var_v1 == 0)
                          {
                            if (sp244 != (-1))
                            {
                              if (var_fp != 0)
                              {
                                temp_v0_5 = &(&sp120[0])[sp254];
                                *((u8 *) (((char *) temp_v0_5) + 0)) = var_s1;
                                *((u8 *) (((char *) temp_v0_5) + 1)) = (u8) (*((u8 *) (((char *) sp244_arg) + 3)));
                                __repair_phase_temp_v0_2 = func_802DE974(arg0, (u16 *) (&sp120[0]), 1, (s32) sp258);
                                var_a1 = 0;
                                if (__repair_phase_temp_v0_2 != 0)
                                {
                                  return __repair_phase_temp_v0_2;
                                }
                                goto block_25;
                              }
                              sp266 = (var_s1 << 8) | (*((u8 *) (((char *) sp244_arg) + 3)));
                              var_a1 = 0;
                              block_25:
                              var_v1_2 = sp26C;

                              var_a0 = &sp120[0];
                              __repair_rows:
                              {
                                temp_v0_6 = var_v1_2[0];
                                var_v1_2 += 2;
                                var_a1 += 1;
                                *((u16 *) var_a0) = temp_v0_6;
                                var_a0 += 2;
                              }

                              if (var_a1 < 0x80)
                              {
                                goto __repair_rows;
                              }
                              var_fp += 1;
                              sp258 = var_s1;
                              sp254 = sp24C;
                              if (sp248 < var_s2)
                              {
                                var_s2 -= sp248;
                                goto block_29;
                              }
                              var_s2 = 0;
                              goto block_30;
                            }
                            block_29:
                            var_s1 += 1;

                            if (((u32) (var_s1 & 0xFF)) >= ((u8) (*((u8 *) (((char *) arg0) + 0x64)))))
                            {
                              goto block_30;
                            }
                            continue;
                          }
                        }
                        break;
                      }

                      goto block_42;
                    }
                    block_30:
                    var_v0 = 3;

                    if (var_s2 <= 0)
                    {
                      if (sp244 == sentinel_neg0)
                      {
                        return 3;
                      }
                      temp_v1 = &(&sp120[0])[sp254];
                      *((u8 *) (((char *) temp_v1) + 0)) = var_s1;
                      *((u8 *) (((char *) temp_v1) + 1)) = unksp247;
                      var_v0 = func_802DE974(arg0, (u16 *) (&sp120[0]), 1, (s32) sp258);
                      if (var_v0 == 0)
                      {
                        var_a1_2 = 0;
                        sp226 = sp266;
                        sp224 = sp250;
                        sp22A = 0;
                        sp220 = arg2;
                        do
                        {
                          temp_v0_7 = (&sp220) + var_a1_2;
                          var_a1_2 += 1;
                          *((u8 *) (((char *) temp_v0_7) + 0x10)) = (u8) (*((u8 *) var_s6));
                          var_s6 += 1;
                        }
                        while (var_a1_2 < 0x10);
                        var_a1_3 = 0;
                        do
                        {
                          temp_v0_8 = (&sp220) + var_a1_3;
                          var_a1_3 += 1;
                          *((u8 *) (((char *) temp_v0_8) + 0xC)) = (u8) (*((u8 *) var_s7));
                          var_s7 += 1;
                        }
                        while (var_a1_3 < 4);
                        temp_v0 = func_80115120(*((s32 *) (((char *) arg0) + 4)), *((s32 *) (((char *) arg0) + 8)), ((*((u16 *) (((char *) arg0) + 0x5E))) + (*((u16 *) (((char *) arg6) + 2)))) & 0xFFFF, &sp220, 0);
                        if (temp_v0 == 0)
                        {
                          return 0;
                        }
                        return temp_v0;
                      }
                      return var_v0;
                    }
                    return var_v0;
                  }
                  return var_v0;
                }
                goto block_43;
              }
            }
          }
          return var_v0;
        }
        var_v1_web = 2;
        block_42:
        return var_v1_web;

      }
      goto block_43;
    }
  }
  sp254 = 0;
  sp258 = 0;
  block_43:
  var_v0 = 5;

  return var_v0;
}

