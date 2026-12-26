s32 randomInt();
s32 func_8022DDD0(s32, s32, s32, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *func_802A3AD0(s32 *, s32);
void *spawnEffectNode(s32 *, s32 *, s32 *, s32, s32, s32);
extern s32 D_21782C;
extern s32 effectSourcePoints;
extern s32 effectAnchor;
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
} T0;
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
} T1;
void func_802A4940(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv0f_2;
  s32 var_s1;
  u32 var_s2;
  f32 temp_fs1;
  f32 temp_fs0f;
  f32 temp_fs2;
  f32 temp_fs0;
  void *temp_v0;
  void *temp_v0_2;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0_5;
  f32 var_fv0;
  f32 var_fv0_3;
  f32 var_fa0;
  f32 var_fz;
  u32 v;
  f32 temp;
  temp_fv0 = (((Arg0 *) arg0)->m54 * (0.005f)) + (1.0f);
  temp = 2147483648.0f;
  if (!(temp <= temp_fv0))
  {
    var_s1 = (s32) temp_fv0;
  }
  else
  {
    var_s1 = (s32) (temp_fv0 - (2147483648.0f)); var_s1 = var_s1 | 0x80000000;
  }
  temp_fv0f_2 = ((Arg0 *) arg0)->mC;
  if (temp_fv0f_2 <= 0.0f)
  {
    
    
      
      
      
for (var_s2 = 0; var_s2 < ((u32) var_s1); var_s2 += 1) { temp_fs1 = 30.0f; temp_fs0f = 3.25f; temp_fs2 = 60.0f; temp_fs0 = 1.25f;

        temp_v0 = func_802A3AD0(&effectAnchor, randomInt() % 2);
        if (temp_v0 != 0)
        {
          ((T0 *) temp_v0)->m18 = randomFloatRange(temp_fs1);
          ((T0 *) temp_v0)->m1C = randomFloatUpTo(20.0f);
          ((T0 *) temp_v0)->m20 = randomFloatRange(temp_fs1);
        }
        temp_v0_2 = spawnEffectNode(&effectAnchor, &effectSourcePoints, &D_21782C, 0, 1, 0);
        if (temp_v0_2 != 0)
        {
          if (((u32) var_s1) >= 5U)
          {
            f32 var_fv0f_a1;
            temp_fv0_2 = randomFloatRange(4.0f);
            ((T1 *) temp_v0_2)->m6C = temp_fv0_2;
            if (temp_fv0_2 < 0.0f)
            {
              var_fv0 = temp_fv0_2 - temp_fs0f;
            }
            else
            {
              var_fv0 = temp_fv0_2 + temp_fs0f;
            }
            ((T1 *) temp_v0_2)->m6C = var_fv0;
            temp_fv0_3 = randomFloatRange(4.0f);
            ((T1 *) temp_v0_2)->m74 = temp_fv0_3;
            ((T1 *) temp_v0_2)->m74 = (temp_fv0_3 < 0.0f) ? ((f32) (temp_fv0_3 - temp_fs0f)) : ((f32) (temp_fv0_3 + temp_fs0f));
            var_fv0f_a1 = ((T1 *) temp_v0_2)->m54 + randomFloatRange(temp_fs2);
            var_fa0 = temp_fs2;
            ((T1 *) temp_v0_2)->m54 = var_fv0f_a1;
          }
          else
          {
            f32 var_fv0f_a2;
            temp_fv0_4 = randomFloatRange(1.0f);
            ((T1 *) temp_v0_2)->m6C = temp_fv0_4;
            if (temp_fv0_4 < 0.0f)
            {
              var_fv0_3 = temp_fv0_4 - temp_fs0;
            }
            else
            {
              var_fv0_3 = temp_fv0_4 + temp_fs0;
            }
            ((T1 *) temp_v0_2)->m6C = var_fv0_3;
            temp_fv0_5 = randomFloatRange(1.0f);
            ((T1 *) temp_v0_2)->m74 = temp_fv0_5;
            if (temp_fv0_5 < 0.0f)
            {
              f32 var_fv0_3_a1;
              var_fv0_3_a1 = temp_fv0_5 - temp_fs0;
              ((T1 *) temp_v0_2)->m74 = var_fv0_3_a1;
            }
            else
            {
              f32 var_fv0_3_a2;
              var_fv0_3_a2 = temp_fv0_5 + temp_fs0;
              ((T1 *) temp_v0_2)->m74 = var_fv0_3_a2;
            }
            var_fv0f_a2 = ((T1 *) temp_v0_2)->m54 + randomFloatRange(temp_fs1);
            var_fa0 = temp_fs1;
            ((T1 *) temp_v0_2)->m54 = var_fv0f_a2;
          }
          ((T1 *) temp_v0_2)->m5C = ((T1 *) temp_v0_2)->m5C + randomFloatRange(var_fa0);
 do { ((T1 *) temp_v0_2)->m70 = 6.0f; ((T1 *) temp_v0_2)->m58 = ((T1 *) temp_v0_2)->m58 + (randomFloatUpTo(40.0f) + (20.0f)); } while (0);
        }
}
    if (((u32) var_s1) >= 5U)
    {
      ((Arg0 *) arg0)->mC = 10.0f;
    }
    else
    {
      ((Arg0 *) arg0)->mC = 20.0f;
    }
  }
  else
  {
    ((Arg0 *) arg0)->mC = temp_fv0f_2 - (*((f32 *) (4 + ((s8 *) (&D_8007DB88)))));
  }
  ((Arg0 *) arg0)->m54 = ((Arg0 *) arg0)->m54 + (*((f32 *) (((s8 *) (&D_8007DB88)) + 4)));
  if (((Arg0 *) arg0)->m73 == 2)
  {
    func_8022DDD0(1, 5, 0xFF, 0xFF, 0xFF);
    var_fz = 0.0f;
    ((Arg0 *) arg0)->m54 = var_fz;
    ((Arg0 *) arg0)->m50 = var_fz;
  }
}
