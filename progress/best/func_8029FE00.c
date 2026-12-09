extern float D_8007DB8C;
extern float D_8002D200;
extern float D_8002D204;
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
s32 func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80296738();
extern void *D_8002C1B0;
extern s32 D_8005276C;
typedef struct 
{
  u8 pad0[4];
  u8 b4;
  u8 b5;
  u8 pad6[6];
  s32 wC;
} S_D_8002C1B0;
void func_8029FE00(void *arg0)
{
  S_D_8002C1B0 *p;
  S_D_8002C1B0 *p2;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f21;
  f32 temp_f21_own;
  f32 temp_f22;
  f32 temp_f23;
  f32 temp_f24;
  f32 temp_f5;
  f32 temp_f5_2;
  f32 temp_f5_3;
  f32 var_f0;
  f32 var_f0_2;
  f32 var_f0_3;
  f32 var_f5;
  s32 *var_s0;
  u8 var_s1;
  u32 temp_a0_2;
  u32 temp_a1_2;
  u8 temp_a0;
  u8 temp_a1;
  void *temp_v0;
  temp_f20 = *((f32 *) 0x215E3C);
  *((f32 *) (((char *) arg0) + 0)) = (f32) ((*((f32 *) (((char *) arg0) + 0xC))) + func_8022EBE8(temp_f20));
  *((f32 *) (((char *) arg0) + 4)) = (f32) ((*((f32 *) (((char *) arg0) + 0x10))) + func_8022EBE8(temp_f20));
  temp_f0 = (*((f32 *) (((char *) arg0) + 0x54))) - D_8007DB8C;
  *((f32 *) (((char *) arg0) + 0x54)) = temp_f0;
  if (temp_f0 <= 0.0f)
  {
    *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
  }
  temp_v0 = func_80296738(*((s32 *) (((char *) arg0) + 0x6C)));
  D_8002C1B0 = temp_v0;
  if (temp_v0 != NULL)
  {
    temp_f5 = *((f32 *) (((char *) arg0) + 0x54));
    temp_f0_2 = *((f32 *) 0x215E40);
    if (temp_f0_2 < temp_f5)
    {
      var_f0 = (*((f32 *) 0x215E48)) - ((temp_f5 - temp_f0_2) * (*((f32 *) 0x215E44)));
      temp_f5_2 = *((f32 *) 0x215E4C);
      if (temp_f5_2 > var_f0)
      {
        goto block_9;
      }
      else
      {
        var_f0_2 = var_f0 - temp_f5_2;
        goto block_10;
      }
    }
    var_f0 = temp_f5 * (*((f32 *) 0x215E50));
    temp_f5_3 = *((f32 *) 0x215E54);
    if (temp_f5_3 <= var_f0)
    {
      var_f0_2 = var_f0 - temp_f5_3;
      goto block_10;
    }
    block_9:
    var_s1 = (s32) var_f0;

    var_s0 = (s32 *) 0x80050000;
    goto block_11;
    block_10:
    var_s0 = &D_8005276C;

    var_s1 = ((s32) var_f0_2) | 0x80000000;
    block_11:
    temp_f21_own = *((f32 *) 0x215E58);

    temp_f20_2 = ((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (((char *) arg0) + 0x50)))) * (*((f32 *) 0x215E5C));
    temp_f22 = (*((f32 *) (((char *) arg0) + 0))) - (func_80113BE0(((f32) ((*var_s0) * 4)) * temp_f21_own) * temp_f20_2);
    p = D_8002C1B0;
    temp_a0 = p->b4;
    temp_a1 = p->b5;
    temp_a0_2 = temp_a0 >> 1;
    ;
    temp_f21 = (*((f32 *) (((char *) arg0) + 4))) + (func_801132A0(((f32) ((*var_s0) * 4)) * temp_f21) * temp_f20_2);
    temp_f21_own = D_8002D200 + ((f32) (0xA0 / ((s32) temp_a0)));
    temp_f24 = D_8002D204 + ((f32) (0xA0 / ((s32) temp_a1)));
    func_8021F8CC(temp_f22 - ((f32) ((s32) temp_a0_2)), temp_f21 - ((f32) ((s32) (temp_a1 >> 1))), temp_f22, temp_f21, temp_f21_own, temp_f24, (s32) p->b4, (s32) p->b5, p->wC, 0, 0, 3, 0xFF, 0xFF, 0xFF, var_s1 & 0xFF);
    if ((*((f32 *) (((char *) arg0) + 0x54))) < (*((f32 *) 0x215E60)))
    {
      temp_f20_3 = func_8022EC3C(*((f32 *) 0x215E64));
      var_f0_3 = func_8022EC3C(*((f32 *) 0x215E68));
      var_f5 = temp_f21_own + temp_f20_3;
    }
    else
    {
      var_f5 = 0.0f;
      var_f5 += temp_f21_own;
      var_f0_3 = 0.0f;
    }
    p2 = D_8002C1B0;
    func_8021F8CC(temp_f22 - ((f32) ((s32) (p2->b4 >> 1))), temp_f21 - ((f32) ((s32) (p2->b5 >> 1))), temp_f22, temp_f21, var_f5, temp_f24 + var_f0_3, (s32) p2->b4, (s32) p2->b5, p2->wC, 0, 0, 3, 0xFF, 0xFF, 0xFF, 0x14);
  }
}

