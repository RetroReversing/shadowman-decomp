f32 cosRadians(f32);
s32 randomInt(void);
f32 sinRadians(f32);
s32 func_8011BA20(f32 *, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 gameFlagIsSet(s32);
void *spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
typedef struct 
{
  s32 values[4];
} Delays;
extern Delays D_2039A8;
extern s32 gFragTimeSteps;
typedef struct 
{
  f32 __repair_v[3];
} __repair_vec3;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} F32x3;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

/* Steps a falling debris object through its states: waits for its delay, falls with gravity and bounces off the floor, and spawns sparks and debris when it lands near the ground. */ void updateFallingDebrisState(void *arg0)
{
  Delays delays;
  f32 sp28[3];
  f32 sp38[3];
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_fs0_3;
  f32 temp_fs0f;
  f32 temp_fs1;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0f;
  f32 var_fs0;
  s32 temp_a0_2;
  s32 temp_ret;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_v0;
  s32 var_v0_2;
  u16 temp_a0;
  void *temp_s0;
  void *temp_s1;
  float temp;
  f32 temp_fs0f2;
  void *temp2;
  {
    delays = D_2039A8;
    temp2 = *((void **) (((char *) arg0) + 8));
    temp_s1 = temp2;
    temp_s0 = *((void **) (((char *) temp_s1) + 0x6C));
    temp_v1 = *((s32 *) (((char *) temp_s0) + 0));
  }
  switch (temp_v1)
  {
    case 0:
      temp_a0 = (u16) (*((s16 *) (((char *) arg0) + 0x14)));
      if (((u32) (temp_a0 - 0xC4)) >= 4U)
    {
      *((s32 *) (((char *) temp_s0) + 0)) = 3;
      return;
    }
      *((s32 *) (((char *) temp_s0) + 4)) = *(s32 *)((((s32)(temp_a0 << 16) >> 14) + (u32)delays.values) - 0x310);
      *((s32 *) (((char *) temp_s0) + 0)) = 1;
      return;

    case 1:
      if (gameFlagIsSet(0x8E) != 0)
    {
      *((s32 *) (((char *) temp_s0) + 0)) = 2;
      *((f32 *) (((char *) temp_s0) + 8)) = 0.0f;
      *((f32 *) (((char *) temp_s0) + 0x18)) = 0.0f;
      *((__repair_vec3 *) (inline_fn(temp_s0) + 0xC)) = *((__repair_vec3 *) (inline_fn(temp_s1) + 0x24));
      return;
    }
      return;

    case 2:
      temp_v1_2 = *((s32 *) (((char *) temp_s0) + 4));
      if (temp_v1_2 > 0)
    {
      {
        *((s32 *) (((char *) temp_s0) + 4)) = (s32) (temp_v1_2 - (*((s32 *) (((char *) (&gFragTimeSteps)) + 4))));
      }
    }
    else
    {
      var_v0 = *((s32 *) (((char *) (&gFragTimeSteps)) + 4));
      if (var_v0 != 0)
      {
        f32 limit = *((f32 *) 0x2039B8);
        f32 acceleration = *((f32 *) 0x2039BC);
        do
        {
          temp_fv0 = *((f32 *) (((char *) temp_s0) + 8));
          if (temp_fv0 < limit)
          {
            *((f32 *) (((char *) temp_s0) + 8)) = (f32) (temp_fv0 + acceleration);
          }
          var_v0 -= 1;
          *((f32 *) (((char *) temp_s0) + 0x10)) = (f32) ((*((f32 *) (((char *) temp_s0) + 0x10))) - (*((f32 *) (((char *) temp_s0) + 8))));
        }
        while (var_v0 != 0);
      }
    }
      if ((*((f32 *) (((char *) temp_s0) + 0x10))) < ((f32) (-((0xC7 - (*((s16 *) (((char *) arg0) + 0x14)))) * 0x708))))
    {
      *((s32 *) (((char *) temp_s0) + 0)) = 3;
    }
    {
      *((f32 *) (((char *) temp_s0) + 0x18)) = (f32) ((*((f32 *) (((char *) temp_s0) + 0x18))) + (*((f32 *) 0x2039C0)));
    }
      *((__repair_vec3 *) (inline_fn(temp_s1) + 0x24)) = *((__repair_vec3 *) (inline_fn(temp_s0) + 0xC));
      temp_fs0f2 = *((f32 *) 0x2039C4);
      *((f32 *) (((char *) temp_s1) + 0x28)) = (f32) ((*((f32 *) (((char *) temp_s1) + 0x28))) + (sinRadians(*((f32 *) (((char *) temp_s0) + 0x18))) * temp_fs0f2));
      *((f32 *) (((char *) temp_s1) + 0x24)) = (f32) ((*((f32 *) (((char *) temp_s1) + 0x24))) + (cosRadians((*((f32 *) (((char *) temp_s0) + 0x18))) + (*((f32 *) (((char *) temp_s0) + 0x18)))) * (*((f32 *) 0x2039C8))));
      if ((((u32) (((u16) (*((s16 *) (((char *) arg0) + 0x14)))) - 0xC4)) < 4U) && ((*inline_fn(((char *) temp_s1) + 0x71)) == 0))
    {
      func_8011BA20(sp28, 0, 0xC);
      *((F32x3 *) (&sp38[0])) = *((F32x3 *) (((char *) temp_s1) + 0x24));
      temp_ret = randomInt();
      sp38[0] += (f32) ((temp_ret % 6000) - 0xBB8);
      temp_fv0_2 = *((f32 *) 0x2039CC);
      var_fs0 = (f32) (0x251C - (((*((s16 *) (((char *) arg0) + 0x14))) - 0xC4) * 0x708));
      if (var_fs0 < temp_fv0_2)
      {
        var_fs0 = temp_fv0_2;
      }
      sp38[1] = (f32) ((randomInt() % ((s32) (var_fs0 - (*((f32 *) 0x2039D0))))) + 0xBB8);
      temp_v1_3 = randomInt() % 16;
      if (temp_v1_3 >= 6)
      {
        if (temp_v1_3 < 0xA)
        {
          sp38[0] += randomFloatRange(temp_fs0f2);
          temp_fs1 = *((f32 *) 0x2039D4);
          temp_fv0f = sp38[2] + randomFloatRange(temp_fs0f2);
          temp_fs0f = *((f32 *) 0x2039D8);
          temp = 0.0f;
          sp28[2] = temp;
          sp28[0] = temp;
          sp38[2] = temp_fv0f;
          sp28[1] = randomFloatUpTo(temp_fs1);
          temp_fs0 = randomFloatUpTo(temp_fs0f) + (*((f32 *) 0x2039DC));
          *((s16 *) (((char *) spawnEffect(0x2C, sp38, sp28, temp_fs0, randomFloatUpTo(*((f32 *) 0x2039E0)) + (*((f32 *) 0x2039E4)), 1)) + 0x70)) = -1;
          sp28[1] = randomFloatUpTo(temp_fs1);
          temp_fs0_2 = randomFloatUpTo(temp_fs0f) + (*((f32 *) 0x2039E8));
          *((s16 *) (((char *) spawnEffect(0xF, sp38, sp28, temp_fs0_2, randomFloatUpTo(*((f32 *) 0x2039EC)) + (*((f32 *) 0x2039F0)), 1)) + 0x70)) = -1;
          return;
        }
        if (temp_v1_3 < 0xE)
        {
          f32 zero = 0.0f;
          sp28[2] = zero;
          sp28[1] = zero;
          sp28[0] = zero;
          temp_fs0_3 = randomFloatUpTo(*((f32 *) 0x2039F4)) + (*((f32 *) 0x2039F8));
          *((s16 *) (((char *) spawnEffect(0x2D, sp38, sp28, temp_fs0_3, randomFloatUpTo(*((f32 *) 0x2039FC)) + (*((f32 *) 0x203A00)), 1)) + 0x70)) = -1;
        }
      }
    }
      break;

  }

}


