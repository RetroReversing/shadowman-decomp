s32 func_80113AD0();
s32 func_8024727C();
s32 func_8025DCDC();
s32 func_8025DD44();
s32 func_8026B72C();
s32 func_8026B75C();
s32 func_80296738();
void *func_802968C0(s32, f32);
extern char D_200E6C[];
extern char D_8002C63C[];
extern char D_8007DB78[];
void func_8026B17C(void *arg0)
{
  u8 *__base_D_8002C63C;
  s32 __index_D_8002C63C;
  f32 temp_fs0;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0f;
  s32 temp_s4;
  s32 temp_v1_2;
  u32 var_a0;
  s32 var_s5;
  s32 var_v1;
  s32 var_v0;
  void *temp_a0;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s1;
  void *temp_s3;
  void *temp_s7;
  void *temp_v0;
  void *temp_v1;
  u32 temp;
  __base_D_8002C63C = 0;
  temp_s4 = *((s16 *) (((s8 *) arg0) + 0x14));
  {
    u32 bb;
    u8 *bp;
    bb = temp_s4; bp = D_8007DB78; temp_s0 = bp + (bb * 4);
  }
  if ((*((s32 *) (((s8 *) temp_s0) + 0x30))) != (-1))
  {
    temp_v1 = (*((s32 *) (((*((s32 *) (((s8 *) temp_s0) + 0x30))) * 4) + D_200E6C))) + (func_8026B72C(temp_s4) * 0x38);
    if (temp_v1 != NULL)
    {
      temp_fv0 = *((f32 *) (((s8 *) temp_s0) + 0x40));
      temp_fv0f = *((f32 *) 0x20E314);
      if (!(temp_fv0f <= temp_fv0))
      {
        temp = (s32) temp_fv0;
      }
      else
      {
        temp = ((s32) (temp_fv0 - temp_fv0f)) | 0x80000000;
      }
      var_a0 = temp;
      temp_s7 = (*((s32 *) (((s8 *) temp_v1) + 4))) + (var_a0 * 8);
      if (temp_s7 != NULL)
      {
        var_a0 = 0;
        if ((*((u8 *) (((s8 *) temp_s7) + 0))) != 0)
        {
          {
            u8 *bp = D_8007DB78;
            u32 bb;
 do { do { bb = temp_s4; } while (0); temp_s3 = bp + (bb * 4); } while (0);
          }
          temp_fs0 = *((f32 *) 0x20E318);
          var_s5 = 0;
          for (;;)
          {
            temp_s1 = (*((s32 *) (((s8 *) temp_s7) + 4))) + var_s5;
            temp_s0_2 = *((s32 **) (((s8 *) arg0) + 8));
            __index_D_8002C63C = (*((s32 *) (((s8 *) temp_s1) + 4))) * 0x10;
            __base_D_8002C63C = D_8002C63C;
            *((s32 *) (((s8 *) temp_s0_2) + 0x80)) = func_80296738(*((s32 *) (((s8 *) (__base_D_8002C63C + __index_D_8002C63C)) + 8)));
            temp_v0 = func_802968C0(*((s32 *) (((s8 *) temp_s1) + 4)), (f32) (*((s32 *) (((s8 *) temp_s1) + 8))));
            *((s32 **) (((s8 *) temp_s0_2) + 0x64)) = temp_v0;
            if (((*((s32 *) (((s8 *) temp_s0_2) + 0x80))) != 0) && (temp_v0 != NULL))
            {
              temp_v1_2 = *((s32 *) (((s8 *) temp_s3) + 0x5C));
              if (temp_v1_2 == (-1))
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x30)) = (f32) (*((f32 *) (((s8 *) temp_s3) + 0x4C)));
              }
              else
                if ((temp_v1_2 >= 0) && (var_a0 == temp_v1_2))
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x30)) = (f32) (*((f32 *) (((s8 *) temp_s3) + 0x4C)));
              }
              else
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x30)) = *((f32 *) ((f32 *) 0x20E31C));
              }
              temp_v1_2 = *((s32 *) (((s8 *) temp_s3) + 0x64));
              if (temp_v1_2 == (-1))
              {
                u32 alpha;
                temp_fv0_2 = *((f32 *) (((s8 *) temp_s3) + 0x54));
                if (!(temp_fs0 <= temp_fv0_2))
                {
                  alpha = (s32) temp_fv0_2;
                }
                else
                {
                  alpha = ((s32) (temp_fv0_2 - temp_fs0)) | 0x80000000;
                }
                *((u8 *) (((s8 *) temp_s0_2) + 0x70)) = alpha;
              }
              else
                if ((temp_v1_2 >= 0) && (var_a0 == temp_v1_2))
              {
                u32 alpha;
                temp_fv0_3 = *((f32 *) (((s8 *) temp_s3) + 0x54));
                if (!(temp_fs0 <= temp_fv0_3))
                {
                  alpha = (s32) temp_fv0_3;
                }
                else
                {
                  alpha = ((s32) (temp_fv0_3 - temp_fs0)) | 0x80000000;
                }
                *((u8 *) (((s8 *) temp_s0_2) + 0x70)) = alpha;
              }
              else
              {
                *((u8 *) (((s8 *) temp_s0_2) + 0x70)) = 0xFF;
              }
              if ((*((u8 *) (((s8 *) temp_s1) + 0xD))) == 1)
              {
                *((u8 *) (((s8 *) temp_s0_2) + 0x70)) = (u8) (*((u8 *) (((s8 *) temp_s1) + 0xE)));
              }
              if ((*((u8 *) (((s8 *) temp_s1) + 0xC))) == 1)
              {
                s16 var_v0_2_a1;
                func_8025DCDC(0xFF, 0xFF, 0xFF, 0xFF);
                func_8025DD44(*((s32 **) (((s8 *) temp_s0_2) + 0x64)));
                var_v0_2_a1 = (*((u16 *) (((s8 *) (*((s32 **) (((s8 *) temp_s0_2) + 0x64)))) + 0x3C))) & 0xFFF7;
                *((s16 *) (((s8 *) (*((s32 **) (((s8 *) temp_s0_2) + 0x64)))) + 0x3C)) = var_v0_2_a1;
              }
              else
              {
                s16 var_v0_2_a2;
                var_v0_2_a2 = (*((u16 *) (((s8 *) (*((s32 **) (((s8 *) temp_s0_2) + 0x64)))) + 0x3C))) | 8;
                *((s16 *) (((s8 *) (*((s32 **) (((s8 *) temp_s0_2) + 0x64)))) + 0x3C)) = var_v0_2_a2;
              }
              if ((*((u8 *) (((s8 *) temp_s0_2) + 0x70))) != 0xFF)
              {
                temp_a0 = *((s32 **) (((s8 *) temp_s0_2) + 0x64));
                var_v1 = 0;
                {
                  u8 *color = *((u8 **) (((s8 *) temp_a0) + 0x28));
                  if ((*((u16 *) (((s8 *) temp_a0) + 0x3A))) != 0)
                  {
                    do
                    {
                      color[7] = *((u8 *) (((s8 *) temp_s0_2) + 0x70));
                      var_v1 += 1;
                    }
                    while (var_v1 < ((s32) (*((u16 *) (((s8 *) temp_a0) + 0x3A)))));
                  }
                }
              }
              if (temp_s4 == 1)
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x1C)) = 0.0f;
                *((f32 *) (((s8 *) temp_s0_2) + 0x20)) = 0.0f;
                *((f32 *) (((s8 *) temp_s0_2) + 0x18)) = *((f32 *) ((f32 *) 0x20E320));
              }
              else
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x18)) = 0.0f;
                *((f32 *) (((s8 *) temp_s0_2) + 0x20)) = 0.0f;
                *((f32 *) (((s8 *) temp_s0_2) + 0x1C)) = *((f32 *) ((f32 *) 0x20E324));
              }
              if ((*((u8 *) (((s8 *) temp_s1) + 0x10))) & 1)
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x18)) = (f32) (func_80113AD0() % 360);
              }
              if ((*((u8 *) (((s8 *) temp_s1) + 0x10))) & 2)
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x1C)) = (f32) (func_80113AD0() % 360);
              }
              if ((*((u8 *) (((s8 *) temp_s1) + 0x10))) & 4)
              {
                *((f32 *) (((s8 *) temp_s0_2) + 0x20)) = (f32) (func_80113AD0() % 360);
              }
              func_8026B75C(temp_s4, temp_s0_2, var_a0);
              if ((*((u8 *) (((s8 *) temp_s1) + 0))) == 3)
              {
                *((s32 *) (((s8 *) temp_s0_2) + 0x80)) += (*((u8 *) (((s8 *) temp_s1) + 0xF))) * 0x10;
              }
              var_s5 += 0x14;
              do
              {
                func_8024727C(temp_s0_2, *((s16 *) (((s8 *) arg0) + 0x14)));
              }
              while (0);
              var_a0 += 1;
              if (var_a0 < ((u8) (*((u8 *) (((s8 *) temp_s7) + 0)))))
              {
                continue;
              }
            }
            break;
          }

        }
      }
    }
  }
}
