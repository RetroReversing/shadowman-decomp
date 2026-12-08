f32 func_8022EC3C(f32);
void func_80239C38(void *, void *);
extern s32 *D_8007BB24;
extern u8 D_8007DB98;
typedef struct 
{
  char pad0[0x1E00];
  f32 m1E00;
} Rec_func_8029D5E0_var_s2;
typedef struct 
{
  char pad0[0x2D0];
  f32 m2D0;
  f32 m2D4;
  f32 m2D8;
  f32 m2DC;
  f32 m2E0;
  f32 m2E4;
  f32 m2E8;
  f32 m2EC;
  f32 m2F0;
  f32 m2F4;
  f32 m2F8;
  f32 m2FC;
} Rec_func_8029D5E0_var_s0;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_8029D5E0_temp_v0_2;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_8029D5E0_temp_v1;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_8029D5E0_temp_v0_3;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
  char padC[0x15C];
  f32 m168;
  f32 m16C;
  f32 m170;
} Rec_func_8029D5E0_var_v0;
inline static int inline_fn(s32 arg0)
{
  return arg0 * 0xC;
}

inline static char *inline_fn2(s8 *arg0, s32 arg1)
{
  return ((char *) arg0) + (arg1 * 0x300);
}

void func_8029D5E0(void)
{
  struct 
  {
    f32 m[12];
  } matrix;
  f32 *elements;
  f32 oldY;
  f32 oldZ;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f11;
  f32 temp_f20;
  f32 temp_f21;
  f32 temp_f23;
  f32 temp_f24;
  f32 temp_f4;
  f32 temp_f5;
  f32 temp_f8;
  f32 var_f0_2;
  f32 var_f0_3;
  f32 var_f9;
  void *temp_v0_2;
  void *temp_v1;
  char *var_s0;
  s8 *var_s2;
  char *var_v0;
  s32 temp_v0;
  s32 var_a0;
  s32 var_s3;
  s32 key;
  s32 var_v1;
  void *temp_v0_3;
  s32 *sampleCounter = D_8007BB24;
  if (sampleCounter != NULL)
  {
    if ((--(*sampleCounter)) == (-1))
    {
      *sampleCounter = 0x1D;
    }
    if (D_8007DB98 == 1)
    {
      var_s2 = ((s8 *) D_8007BB24) + 0x1E0C;
      ((Rec_func_8029D5E0_var_s2 *) var_s2)->m1E00 += *((f32 *) 0x215CD4);
    }
    else
    {
      var_s2 = ((s8 *) D_8007BB24) + 8;
    }
    var_s3 = 0;
    elements = matrix.m;
    temp_f24 = *((f32 *) 0x215CD8);
    temp_f23 = *((f32 *) 0x215CDC);
    temp_f20 = *((f32 *) 0x215CE0);
    temp_f21 = *((f32 *) 0x215CE4);
    do
    {
      f32 dx;
      f32 dy;
      f32 dz;
      ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2DC += ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D0;
      ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2E0 += ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D4;
      ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2E4 += ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D8;
      func_80239C38((((char *) var_s2) + (var_s3 * 0x300)) + 0x2DC, matrix.m);
      if (temp_f23 < func_8022EC3C(temp_f24))
      {
        ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D0 = (f32) (-((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D0);
      }
      if (temp_f23 < func_8022EC3C(temp_f24))
      {
        ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D4 = (f32) (-((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D4);
      }
      if (temp_f23 < func_8022EC3C(temp_f24))
      {
        ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D8 = (f32) (-((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D8);
      }
      if (var_s2 == (((s8 *) D_8007BB24) + 0x1E0C))
      {
        temp_f0 = ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D0;
        do
        {
          if (temp_f0 < 0.0f)
          {
            ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D0 = temp_f0 - temp_f20;
          }
          else
          {
            ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D0 = temp_f0 + temp_f20;
          }
          temp_f0_2 = ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D4;
          if (temp_f0_2 < 0.0f)
          {
            f32 var_f0_2_2;
            var_f0_2_2 = temp_f0_2 - temp_f20;
            ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D4 = var_f0_2_2;
          }
          else
          {
            f32 var_f0_2_1;
            var_f0_2_1 = temp_f0_2 + temp_f20;
            ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D4 = var_f0_2_1;
          }
          temp_f0_3 = ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2D8;
          if (temp_f0_3 < 0.0f)
          {
            var_f0_3 = temp_f0_3 - temp_f20;
          }
          else
          {
            var_f0_3 = temp_f0_3 + temp_f20;
          }
          ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2D8 = var_f0_3; var_f9 = (((Rec_func_8029D5E0_var_s2 *) var_s2)->m1E00 * (*((f32 *) 0x215CE8))) + (*((f32 *) 0x215CEC));
        }
        while (0);
      }
      else
      {
        var_f9 = *((f32 *) 0x215CF0);
      }
      temp_f11 = ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2F4;
      temp_v0_2 = (void *) (0x2F4 + ((s32) inline_fn2(var_s2, var_s3)));
      temp_f5 = ((Rec_func_8029D5E0_temp_v0_2 *) temp_v0_2)->m4;
      temp_f4 = ((Rec_func_8029D5E0_temp_v0_2 *) temp_v0_2)->m8;
      temp_f8 = ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2E8;
      ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2E8 = (f32) (((temp_f11 * matrix.m[0]) + (temp_f5 * elements[1])) + (temp_f4 * elements[2]));
      temp_v1 = (void *) (0x2E8 + ((s32) inline_fn2(var_s2, var_s3)));
      oldY = ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2EC;
      oldZ = ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2F0;
      ((Rec_func_8029D5E0_temp_v1 *) temp_v1)->m4 = (f32) (((temp_f11 * elements[3]) + (temp_f5 * elements[4])) + (temp_f4 * elements[5]));
      ((Rec_func_8029D5E0_temp_v1 *) temp_v1)->m8 = (f32) (((temp_f11 * elements[6]) + (temp_f5 * elements[7])) + (temp_f4 * elements[8]));
      temp_v0_3 = (void *) (((s32) (((char *) var_s2) + (var_s3 * 0x300))) + ((*D_8007BB24) * 0xC));
      do
      {
        *((Rec_func_8029D5E0_temp_v0_3 *) temp_v0_3) = *((Rec_func_8029D5E0_temp_v0_3 *) ((((char *) var_s2) + (var_s3 * 0x300)) + 0x2E8));
        *((f32 *) (((char *) (inline_fn2(var_s2, var_s3) + inline_fn(*D_8007BB24))) + 0x168)) = (f32) ((((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2E8 - temp_f8) * temp_f21);
        *((f32 *) (((char *) (inline_fn2(var_s2, var_s3) + inline_fn(*D_8007BB24))) + 0x16C)) = (f32) ((((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2EC - oldY) * temp_f21);
      }
      while (0);
      *((f32 *) (((char *) ((((char *) var_s2) + (var_s3 * 0x300)) + inline_fn(*D_8007BB24))) + 0x170)) = (f32) ((((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2F0 - oldZ) * temp_f21);
      dx = (((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2E8 - ((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2F4) * var_f9;
      dy = (((Rec_func_8029D5E0_var_s0 *) (((char *) var_s2) + (var_s3 * 0x300)))->m2EC - ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2F8) * var_f9;
      dz = (((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2F0 - ((Rec_func_8029D5E0_var_s0 *) inline_fn2(var_s2, var_s3))->m2FC) * var_f9;
      var_v1 = 0x1E;
      var_a0 = *D_8007BB24;
      var_v0 = (char *) (inline_fn(var_a0) + ((s32) inline_fn2(var_s2, var_s3)));
      key = var_s3;
      do
      {
        var_a0 += 1;
        ((Rec_func_8029D5E0_var_v0 *) var_v0)->m0 += dx + ((Rec_func_8029D5E0_var_v0 *) var_v0)->m168;
        ((Rec_func_8029D5E0_var_v0 *) var_v0)->m4 += dy + ((Rec_func_8029D5E0_var_v0 *) var_v0)->m16C;
        ((Rec_func_8029D5E0_var_v0 *) var_v0)->m8 += dz + ((Rec_func_8029D5E0_var_v0 *) var_v0)->m170;
        var_v0 += 0xC;
        if (var_a0 == 0x1E)
        {
          do
          {
            var_v0 = inline_fn2(var_s2, key);
            var_a0 = 0;
          }
          while (0);
        }
        var_v1 -= 1;
      }
      while (var_v1 != 0);
      var_s3 += 1;
    }
    while (var_s3 < 0xA);
  }
}

