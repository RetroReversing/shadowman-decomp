f32 func_801132A0(f32);
s32 func_80113AD0(void);
f32 func_80113BE0(f32);
s32 func_8021FB8C(s32, s32, s16, s16, s32, s32, s32 *, s32, s32, s32, s32, s32, s32, s32);
void *func_80296BC0(f32 *, s32, s32 *);
extern s16 D_8002C110;
extern s16 D_8002C112;
extern s32 D_80036AF8;
extern s32 D_80036D48;
extern s32 D_80036D50;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad[0x24];
  Vec3 pos;
} CameraOrigin;
extern CameraOrigin D_80075568;
typedef struct 
{
  u8 pad[0x14];
  f32 dt;
  u8 pad18[8];
  u8 active;
} EffectState;
extern EffectState D_8007DB78;
void func_8029A778(void *arg0)
{
  f32 sp38[3];
  f32 temp_f20_3;
  volatile union 
  {
    s32 value;
    u8 bytes[4];
  } alpha;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f24;
  f32 temp_f23;
  f32 temp_f26_2;
  f32 temp_f2;
  f32 temp_f3;
  f32 temp_f7;
  f32 var_f0;
  f32 var_f7;
  f32 var_f7_2;
  f64 temp_f26;
  f64 var_f0_2;
  f64 var_f0_3;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_hi;
  s32 temp_hi_2;
  s32 temp_ret;
  s32 temp_ret_2;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 var_s1;
  u32 var_s2;
  void *temp_v0;
  void *temp_v0_3;
  CameraOrigin *origin;
  EffectState *state;
  f32 zero;
  f32 clampZero = 0.0f;
  *((Vec3 *) arg0) = D_80075568.pos;
  do
  {
    temp_f7 = *((f32 *) (((char *) arg0) + 0x54));
  }
  while (0);
  if ((*((f32 *) 0x215AC8)) <= temp_f7)
  {
    f32 var_f0_1;
    f32 var_f7_1;
    var_f0_1 = (*((f32 *) 0x215ACC)) - temp_f7;
    var_f7_1 = *((f32 *) 0x215AD0);
    var_f0_1 += var_f0_1;
    temp_f20 = var_f7_1 + var_f0_1;
  }
  else
  {
    f32 var_f0_2_;
    f32 var_f7_2_;
    var_f7_2_ = temp_f7 + temp_f7;
    var_f0_2_ = *((f32 *) 0x215AD4);
    temp_f20 = var_f7_2_ + var_f0_2_;
  }
  var_s2 = 0;
  origin = &D_80075568;
  temp_f26 = *((f64 *) 0x215AD8);
  temp_f24 = *((f32 *) 0x215AE0);
  sp38[1] = origin->pos.y - (*((f32 *) 0x215AE4));
  temp_f23 = *((f32 *) 0x215AE8);
  zero = 0.0f;
  var_s1 = var_s2;
  loop_goto_1:
  {
    do
    {
      var_f0_2 = (f64) var_s1;
      if (var_s1 < 0)
      {
        var_f0_2 += temp_f26;
      }
      var_f0_3 = (f64) var_s1; sp38[0] = origin->pos.x + (func_80113BE0(((*((f32 *) (((char *) arg0) + 0x28))) + ((f32) var_f0_2)) * temp_f24) * temp_f20);
      if (var_s1 < 0)
      {
        var_f0_3 = var_f0_3 + temp_f26;
      }
      sp38[2] = origin->pos.z + ((-func_801132A0(((*((f32 *) (((char *) arg0) + 0x28))) + ((f32) var_f0_3)) * temp_f24)) * temp_f20); temp_v0 = func_80296BC0(sp38, 0, &D_80036D48);
      if (temp_v0 != NULL)
      {
        f32 threshold = *((f32 *) 0x215AEC);
        s32 angle;
        *((f32 *) (((char *) temp_v0) + 0x50)) = temp_f23;
        *((f32 *) (((char *) temp_v0) + 0x54)) = temp_f23;
        *((f32 *) (((char *) temp_v0) + 0x2C)) = zero;
        *((f32 *) (((char *) temp_v0) + 0x24)) = zero;
        *((f32 *) (((char *) temp_v0) + 0x1C)) = threshold; temp_v0_2 = func_80113AD0();
        ;
        *((f32 *) (((char *) temp_v0) + 0x4C)) = *((f32 *) ((f32 *) 0x215AF0));
        *((u8 *) (((char *) temp_v0) + 0x72)) = (u8) ((*((u8 *) (((char *) temp_v0) + 0x72))) | 8);
        *((f32 *) (((char *) temp_v0) + 0x28)) = (f32) (temp_v0_2 % 360);
      }
      var_s2 += 1;
    }
    while (0);
    var_s1 += 0xB4;
  }
  if (var_s2 < 2U)
  {
      goto loop_goto_1;
  }
  origin = &D_80075568;
  temp_ret = func_80113AD0();
  temp_f20_2 = *((f32 *) 0x215AF4);
  temp_f26_2 = *((f32 *) 0x215AF8);
  sp38[0] = origin->pos.x + (func_80113BE0(((f32) (temp_ret % 360)) * temp_f20_2) * temp_f26_2);
  temp_ret_2 = func_80113AD0();
  sp38[2] = origin->pos.z + ((-func_801132A0(((f32) (temp_ret_2 % 360)) * temp_f20_2)) * temp_f26_2);
  temp_v0_3 = func_80296BC0(sp38, 0, &D_80036D50);
  if (temp_v0_3 != NULL)
  {
    temp_f0 = *((f32 *) 0x215AFC);
    *((volatile f32 *) (((char *) temp_v0_3) + 0x1C)) = 0;
    temp_f20_3 = *((volatile f32 *) (((char *) temp_v0_3) + 0x1C));
    *((f32 *) (((char *) temp_v0_3) + 0x50)) = temp_f0;
    *((f32 *) (((char *) temp_v0_3) + 0x54)) = temp_f0;
    *((f32 *) (((char *) temp_v0_3) + 0x2C)) = temp_f20_3;
    *((f32 *) (((char *) temp_v0_3) + 0x24)) = temp_f20_3;
    temp_v0_4 = func_80113AD0();
    *((f32 *) (((char *) temp_v0_3) + 0x34)) = temp_f20_3;
    *((u8 *) (((char *) temp_v0_3) + 0x72)) = (u8) ((*((u8 *) (((char *) temp_v0_3) + 0x72))) | 8);
    *((f32 *) (((char *) temp_v0_3) + 0x4C)) = *((f32 *) ((f32 *) 0x215B00));
    *((f32 *) (((char *) temp_v0_3) + 0x28)) = (f32) (temp_v0_4 % 360);
  }
  var_f7_2 = *((f32 *) (((char *) arg0) + 0x54));
  *((f32 *) (((char *) arg0) + 0x28)) = (f32) ((*((f32 *) (((char *) arg0) + 0x28))) + (*((f32 *) 0x215B04)));
  state = &D_8007DB78;
 do { temp_f0_2 = var_f7_2 - state->dt; *((f32 *) (((char *) arg0) + 0x54)) = temp_f0_2; if (temp_f0_2 <= 0.0f) { *((f32 *) (((char *) arg0) + 0x54)) = 0.0f; } temp_f3 = *((f32 *) 0x215B08); if (temp_f3 <= var_f7_2) { var_f7_2 = (*((f32 *) 0x215B0C)) - (var_f7_2 - temp_f3); if ((*((f32 *) (((char *) arg0) + 0x54))) < temp_f3) { state->active = 1; } goto block_26; } temp_f0_3 = *((f32 *) 0x215B10); } while (0);
  if (temp_f0_3 <= var_f7_2)
  {
    var_f7_2 = var_f7_2 - temp_f0_3;
    goto block_26;
  }
  if (!((*((f32 *) 0x215B14)) <= var_f7_2))
  {
    temp_f2 = *((f32 *) 0x215B18);
    if (temp_f2 <= var_f7_2)
    {
      var_f7_2 = temp_f2 - (var_f7_2 - temp_f2);
      if ((*((f32 *) (((char *) arg0) + 0x54))) < temp_f2)
      {
        state->active = 0;
      }
    }
    block_26:
    alpha.value = (s32) (var_f7_2 * (*((f32 *) 0x215B1C)));

    if (alpha.bytes[3] != 0)
    {
      func_8021FB8C(0, 0, D_8002C110, D_8002C112, 2, 2, &D_80036AF8, 0, 0, 3, 0xFF, 0xFF, 0xFF, alpha.bytes[3]);
    }
  }
}
