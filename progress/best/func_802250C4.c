s32 func_8023A048();
extern void *D_8005EA2C;
extern s32 D_800619D8;
s32 func_802250C4(s32 arg0, void *arg1, u16 *arg2, s32 arg3, s32 arg4, u8 arg5)
{
  void *sp10_arg;
  f32 sp10;
  s32 sp14[2];
  s16 var_v0_7;
  s32 var_a0;
  s32 var_a0_3;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_s1;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_3;
  s32 var_v0_5;
  char *var_s0, *d;
  char *var_v1;
  char *var_v1_2;
  u16 var_v0_4;
  u8 temp_a2;
  u8 temp_a2_2;
  void *temp_v1;
  void *temp_v1_2;
  void *var_a0_2;
  void *var_a3;
  void *var_a3_2;
  var_s0 = arg2;
  var_s1 = arg3;
  var_s2 = 0;
  if (arg4 & 1)
  {
    if (arg4 & 2)
    {
      func_8023A048(D_8005EA2C, &sp10, arg0 + 0x34);
    }
    else
    {
      sp10 = *((f32 *) (((char *) D_8005EA2C) + 0x30));
      sp14[0] = *((s32 *) (((char *) D_8005EA2C) + 0x34));
      do { s32 *t = sp14; t[1] = *((s32 *) (((char *) D_8005EA2C) + 0x38)); } while (0);
    }
    if ((arg5 & 0xFF) != 0)
    {
      if (var_s1 != 0)
      {
        var_a3 = var_s0 + 6;
        __repair_rows:
        {
          if (!((*((u8 *) (((char *) var_a3) + (-5)))) & 4))
          {
            do { temp_v1 = (*((s32 *) (((char *) arg1) + 0x1C))) + ((*((u16 *) (((char *) var_a3) + 2))) * 0x10);
            var_v0_3 = 1;
            if ((((((*((f32 *) (((char *) temp_v1) + 0))) * sp10) + ((*((f32 *) (((char *) temp_v1) + 4))) * (*((f32 *) (((char *) (&sp10)) + 4))))) + ((*((f32 *) (((char *) (&sp10)) + 8))) * (*((f32 *) (((char *) temp_v1) + 8))))) + (*((f32 *) (((char *) temp_v1) + 0xC)))) < 0.0f)
            {
              var_v0_3 = 0;
            }
            var_a1 = 0xFF; } while (0);
            if (var_v0_3 != 0)
            {
              u16 var_v0_4_1;
              var_v0_4_1 = (*((u16 *) var_s0)) & 0xFF7F;
              *((u16 *) var_s0) = var_v0_4_1;
            }
            else
            {
              var_a0 = 0;
              temp_a2 = (u8) (*((u16 *) var_s0));
              var_v1 = (*((s32 *) (((char *) arg1) + 0x20))) + ((*((u16 *) (((char *) var_a3) + 0))) * 6);
              if (temp_a2 != 0)
              {
                do
                {
                  var_a0 += 1;
                  var_a1 &= *((s32 *) (((char *) (((*((u16 *) var_v1)) * 0x10) + D_800619D8)) + 0xC));
                  var_v1 += 6;
                }
                while (var_a0 < ((s32) temp_a2));
              }
              if (var_a1 != 0)
              {
                u16 var_v0_4_2;
                var_v0_4_2 = (*((u16 *) var_s0)) & 0xFF7F;
                *((u16 *) var_s0) = var_v0_4_2;
              }
              else
              {
                u16 var_v0_4_3;
                var_s2 += (u8) (*((u16 *) var_s0));
                var_v0_4_3 = (*((u16 *) var_s0)) | 0x80;
                *((u16 *) var_s0) = var_v0_4_3;
              }
            }
          }
          var_s1 -= 1;
          var_a3 += 0x12;
          var_s0 += 0x12;
        }

        if (var_s1 != 0)
        {
          goto __repair_rows;
        }
        return var_s2;
      }
      goto block_45;
    }
    if (var_s1 != 0)
    {
      sp10_arg = &sp10;
      var_a0_2 = var_s0 + 8;
      do
      {
        if (!((*((u8 *) (((char *) var_a0_2) + (-7)))) & 4))
        {
          {
            void *__fence_var_a0_2;
            do
            {
              __fence_var_a0_2 = var_a0_2;
            }
            while (0);
            temp_v1_2 = (*((s32 *) (((char *) arg1) + 0x1C))) + ((*((u16 *) (((char *) __fence_var_a0_2) + 0))) * 0x10);
          }
          var_v0_5 = 1;
          if ((((((*((f32 *) (((char *) temp_v1_2) + 0))) * sp10) + ((*((f32 *) (((char *) temp_v1_2) + 4))) * (*((f32 *) (((char *) sp10_arg) + 4))))) + ((*((f32 *) (((char *) temp_v1_2) + 8))) * (*((f32 *) (((char *) sp10_arg) + 8))))) + (*((f32 *) (((char *) temp_v1_2) + 0xC)))) < 0.0f)
          {
            var_v0_5 = 0;
          }
          if (var_v0_5 != 0)
          {
            *((u16 *) var_s0) = (*((u16 *) var_s0)) & 0xFF7F;
          }
          else
          {
            var_s2 += (u8) (*((u16 *) var_s0));
            var_a3 = (void *) (*((u16 *) var_s0));
            *((u16 *) var_s0) = ((u32) var_a3) | 0x80;
          }
        }
        var_s1 -= 1;
        var_a0_2 += 0x12;
        var_s0 += 0x12;
      }
      while (var_s1 != 0);
      return var_s2;
    }
    goto block_45;
  }
  d = var_s0;
  if (arg5 & 0xFF)
  {
    if (var_s1 != 0)
    {
      {
        var_a3_2 = d + 6;
      }
      loop_2: {
        if (!((*((u8 *) (((char *) var_a3_2) + (-5)))) & 4))
        {
          var_a1_2 = 0xFF;
          var_a0_3 = 0;
          temp_a2_2 = *((u16 *) d);
          var_v1_2 = (*((s32 *) (((char *) arg1) + 0x20))) + ((*((u16 *) (((char *) var_a3_2) + 0))) * 6);
          if (temp_a2_2 != 0)
          {
            do
            {
              var_a0_3 += 1;
              var_a1_2 &= *((s32 *) (((char *) (((*((u16 *) var_v1_2)) * 0x10) + D_800619D8)) + 0xC));
              var_v1_2 += 6;
            }
            while (var_a0_3 < ((s32) temp_a2_2));
          }
          if (var_a1_2 != 0)
          {
            var_v0_7 = ((u16) (*((u16 *) d))) & 0xFF7F;
          }
          else
          {
            var_s2 += *((u16 *) d);
            var_v0_7 = ((u16) (*((u16 *) d))) | 0x80;
          }
          *((u16 *) d) = var_v0_7;
        }
        var_s1 -= 1;
        do
        {
          var_a3_2 += 0x12;
        }
        while (0);
        d += 0x12;
      } if (var_s1 != 0) { goto loop_2; }
      return var_s2;
    }
    goto block_45;
  }
  var_v0 = 0;
  if (var_s1 != 0)
  {
    do
    {
      var_s1 -= 1;
      do { var_s2 += *((u16 *) d);
      *((u16 *) d) = ((u16) (*((u16 *) d))) | 0x80;
      d += 0x12; } while (0);
    }
    while (var_s1 != 0);
    block_45:
    var_v0 = var_s2;

  }
  return var_s2;
}

