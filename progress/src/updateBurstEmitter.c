s32 randomInt();
s32 setEffectMode(s32, s32, s32, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnPuff(s32 *, s32);
void *spawnEffectNode(s32 *, s32 *, s32 *, s32, s32, s32);
extern s32 D_21782C;
extern s32 effectSourcePoints;
extern s32 levelTarget;
extern s32 D_8007DB88;
typedef struct
{
  u8 pad0[0xC];
  f32 mC;
  u8 pad10[0x40];
  f32 m50;
  f32 m54;
  u8 pad58[0x1B];
  s8 m73;
} Arg0;
typedef struct
{
  u8 pad0[0x18];
  f32 m18;
  f32 m1C;
  f32 m20;
} Puff;
typedef struct
{
  u8 pad0[0x54];
  f32 m54;
  f32 m58;
  f32 m5C;
  u8 pad60[0xC];
  f32 m6C;
  f32 m70;
  f32 m74;
} Node;

/* Runs a burst emitter: while its timer is idle, spawns a burst of puffs and effect nodes sized by its amount, then ticks the timer and stops the effect when its mode is 2. */
void updateBurstEmitter(void *arg0)
{
  f32 burstF;
  f32 timerF;
  s32 count;
  u32 i;
  f32 speedA;
  f32 offA;
  f32 speedB;
  f32 offB;
  void *puff;
  void *node;
  f32 vx;
  f32 vz;
  f32 vx2;
  f32 vz2;
  f32 var_fv0;
  f32 var_fv0_3;
  f32 var_fa0;
  f32 var_fz;
  f32 temp;

  burstF = (((Arg0 *)arg0)->m54 * (0.005f)) + (1.0f);
  temp = 2147483648.0f;
  if (!(temp <= burstF))
  {
    count = (s32)burstF;
  }
  else
  {
    count = (s32)(burstF - (2147483648.0f));
    count = count | 0x80000000;
  }
  timerF = ((Arg0 *)arg0)->mC;
  if (timerF <= 0.0f)
  {
    for (i = 0; i < ((u32)count); i += 1)
    {
      speedA = 30.0f;
      offA = 3.25f;
      speedB = 60.0f;
      offB = 1.25f;

      puff = spawnPuff(&levelTarget, randomInt() % 2);
      if (puff != 0)
      {
        ((Puff *)puff)->m18 = randomFloatRange(speedA);
        ((Puff *)puff)->m1C = randomFloatUpTo(20.0f);
        ((Puff *)puff)->m20 = randomFloatRange(speedA);
      }
      node = spawnEffectNode(&levelTarget, &effectSourcePoints, &D_21782C, 0, 1, 0);
      if (node != 0)
      {
        if (((u32)count) >= 5U)
        {
          f32 var_fv0f_a1;
          vx = randomFloatRange(4.0f);
          ((Node *)node)->m6C = vx;
          if (vx < 0.0f)
          {
            var_fv0 = vx - offA;
          }
          else
          {
            var_fv0 = vx + offA;
          }
          ((Node *)node)->m6C = var_fv0;
          vz = randomFloatRange(4.0f);
          ((Node *)node)->m74 = vz;
          ((Node *)node)->m74 = (vz < 0.0f) ? ((f32)(vz - offA)) : ((f32)(vz + offA));
          var_fv0f_a1 = ((Node *)node)->m54 + randomFloatRange(speedB);
          var_fa0 = speedB;
          ((Node *)node)->m54 = var_fv0f_a1;
        }
        else
        {
          f32 var_fv0f_a2;
          vx2 = randomFloatRange(1.0f);
          ((Node *)node)->m6C = vx2;
          if (vx2 < 0.0f)
          {
            var_fv0_3 = vx2 - offB;
          }
          else
          {
            var_fv0_3 = vx2 + offB;
          }
          ((Node *)node)->m6C = var_fv0_3;
          vz2 = randomFloatRange(1.0f);
          ((Node *)node)->m74 = vz2;
          if (vz2 < 0.0f)
          {
            f32 var_fv0_3_a1;
            var_fv0_3_a1 = vz2 - offB;
            ((Node *)node)->m74 = var_fv0_3_a1;
          }
          else
          {
            f32 var_fv0_3_a2;
            var_fv0_3_a2 = vz2 + offB;
            ((Node *)node)->m74 = var_fv0_3_a2;
          }
          var_fv0f_a2 = ((Node *)node)->m54 + randomFloatRange(speedA);
          var_fa0 = speedA;
          ((Node *)node)->m54 = var_fv0f_a2;
        }
        ((Node *)node)->m5C = ((Node *)node)->m5C + randomFloatRange(var_fa0);
        do { ((Node *)node)->m70 = 6.0f; ((Node *)node)->m58 = ((Node *)node)->m58 + (randomFloatUpTo(40.0f) + (20.0f)); } while (0);
      }
    }
    if (((u32)count) >= 5U)
    {
      ((Arg0 *)arg0)->mC = 10.0f;
    }
    else
    {
      ((Arg0 *)arg0)->mC = 20.0f;
    }
  }
  else
  {
    ((Arg0 *)arg0)->mC = timerF - (*((f32 *)(4 + ((s8 *)(&D_8007DB88)))));
  }
  ((Arg0 *)arg0)->m54 = ((Arg0 *)arg0)->m54 + (*((f32 *)(((s8 *)(&D_8007DB88)) + 4)));
  if (((Arg0 *)arg0)->m73 == 2)
  {
    setEffectMode(1, 5, 0xFF, 0xFF, 0xFF);
    var_fz = 0.0f;
    ((Arg0 *)arg0)->m54 = var_fz;
    ((Arg0 *)arg0)->m50 = var_fz;
  }
}
