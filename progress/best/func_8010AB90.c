#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 alLink(void *, s32 *);
s32 func_801069C0();
s32 *func_8010EED0();
s32 func_8010EFB0();
s32 func_80113D80();
s32 func_80116EB0();
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 D_10AF18;
extern s32 D_10B31C;
extern s32 D_80046560;
extern s32 D_80046630;
extern s32 D_80049970;
extern s32 D_8004E060;
extern s32 D_8004E064;
extern s32 *D_8004E070;
extern s32 D_8004E0CC;
extern s8 D_8004E120;
extern s32 D_8004E130;
extern s32 D_8004E5E0;
extern s32 D_8004E608;
extern s32 D_8004E630;
extern s32 D_8004EAF8;
extern s32 D_8004EB10;
extern s32 D_8004EB28;
void func_8010AB90(void *arg0, s32 arg1, void *arg2)
{
  s32 *var_s0;
  f32 temp_f4;
  f64 var_f4;
  s32 **var_s0_2;
  s32 **var_s0_3;
  s32 *temp_v0_3;
  s32 temp_f2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_s2;
  void *var_s1;
    s32 *__base_D_80046630;
    s32 *__base_D_80046560;
    s32 *__base_D_8004EB10;
    s32 *__base_D_80049970;
    s32 __size_300;
  D_8004E120 = 0;
  *((s32 **) (((char *) arg0) + 0x10)) = &D_10B31C;
  temp_v0 = func_80113D80(*((s32 *) (((char *) arg2) + 0)));
  *((s32 *) (((char *) arg0) + 0x18)) = temp_v0;
  temp_v0_2 = *((s32 *) (((char *) arg2) + 4));
  var_f4 = (f64) temp_v0_2;
  if (temp_v0_2 < 0)
  {
    var_f4 += *((f64 *) 0x100790);
  }
  temp_f4 = (((f32) var_f4) * ((f32) temp_v0)) * (*((f32 *) 0x100798));
  temp_f2 = (s32) temp_f4;
  D_8004E060 = temp_f2;
  if (((f32) temp_f2) < temp_f4)
  {
    D_8004E060 = temp_f2 + 1;
  }
  if (D_8004E060 & 0xF)
  {
    D_8004E060 = (D_8004E060 & (~0xF)) + 0x10;
  }
  func_8010EFB0(&D_8004E0CC, arg0);
  var_s2 = 0;
  var_s0 = &D_8004E130;
  var_s1 = (void *)((&D_8004E130)); var_s1 = (void *)((char *)var_s1 + (s32)(0x14));
  *((s32 *) (((char *) (&D_8004E130)) + 4)) = 0;
  *((s32 *) (((char *) (&D_8004E130)) + 0)) = 0;
  do
  {
    { s32 *__fence_var_s0; do { { s32 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); __fence_var_s0 = __fence_var_s0; } } while (0); alLink(var_s1, __fence_var_s0); }
    var_s1 += 0x14;
    var_s2 += 1;
    *((s32 **) (((char *) var_s0) + 0x10)) = func_8010EED0(0, 0, *((s32 *) (((char *) arg0) + 0x14)), 1, 0x300);
    var_s0 += 5;
    do
    {
    }
    while (0);
  }
  while (var_s2 < 0x3B);
  var_s0_2 = &D_8004E070;
  var_s2 = 0;
  *((s32 **) (((char *) ((var_s2 * 0x14) + (&D_8004E130))) + 0x10)) = func_8010EED0(0, 0, *((s32 *) (((char *) arg0) + 0x14)), 1, 0x300);
  do
  {
 do { var_s2 += 1; } while (0);
    *var_s0_2 = func_8010EED0(0, 0, *((s32 *) (((char *) arg0) + 0x14)), 1, (*((s32 *) (((char *) arg2) + 8))) * 8);
    var_s0_2 += 4;
  }
  while (var_s2 < 2);
  var_s2 = 0;
  var_s0_3 = &D_8004E070;
  D_8004E064 = *((s32 *) (((char *) arg2) + 8));
  loop_goto_1:
  {
    *((s32 **) (((char *) var_s0_3) + 8)) = func_8010EED0(0, 0, *((s32 *) (((char *) arg0) + 0x14)), 1, D_8004E060 * 4);
    *((s32 **) (((char *) var_s0_3) + 0x18)) = &D_8004EB10;
    *((s32 *) (((char *) var_s0_3) + 0x14)) = 0;
    temp_v0_3 = func_8010EED0(0, 0, *((s32 *) (((char *) arg0) + 0x14)), 1, 0x40);
    *((s32 **) (((char *) var_s0_3) + 0x10)) = temp_v0_3;
    *temp_v0_3 = 2;
    *((s32 **) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 8)) = __base_D_80046560;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0xC)) = (s32) ((__base_D_80046630) - ((s32) (__base_D_80046560)));
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 4)) = 0;
    *((s32 **) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x10)) = __base_D_80046630;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x14)) = 0x1000;
    *((s32 **) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x18)) = &D_80049970;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x1C)) = 0x800;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x38)) = 0;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x3C)) = 0;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x20)) = 0;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x24)) = 0;
    var_s2 += 1;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x28)) = 0;
    *((s32 *) (((char *) (*((s32 **) (((char *) var_s0_3) + 0x10)))) + 0x2C)) = 0;
    var_s0_3 += 0x1C;
  }

  if (var_s2 < 3)
  {
    goto loop_goto_1;
  }
  osCreateMesgQueue(&D_8004EAF8, &D_8004E5E0, 0xA);
  osCreateMesgQueue(&D_8004EB10, &D_8004E608, 0xA);
  osCreateMesgQueue(&D_8004E630, &D_8004EB28, 0x3C);
  func_801069C0(&D_10AF18, 0x200, 0x7A, 0xA);
  func_80116EB0(&D_8004EAF8, 4, 1);
}
