f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80299D50(s32, s32, s32, f32, f32, s32);
s32 func_8029CBA4();
s32 func_802B7394();
extern char D_217EB8[];
extern char D_2B9FBC[];
extern void *D_8007AFF8;
typedef struct { s32 w[3]; } Words3;
typedef struct { char pad0[0x24]; f32 m24; f32 m28; f32 m2C; } Rec_arg2;
typedef struct { char pad0[0x44]; s32 m44; } Rec_arg1;
void func_802B9E10(s32 arg0, void *arg1, void *arg2)
{
  f32 sp18[3];
  f32 sp28[3];
  f32 temp_fs0;
  f32 temp_fs0f;
  f32 temp_fs1;
  u32 var_s0;
  var_s0 = 0;
  temp_fs1 = *((f32 *) 0x217EE8);
  temp_fs0f = *((f32 *) 0x217EEC);
  *((Words3 *) sp28) = *((Words3 *) D_217EB8);
  do
  {
    sp28[0] = 0.0f;
    sp28[2] = 0.0f;
    sp28[1] = *((f32 *) 0x217EF0);
    sp18[0] = ((Rec_arg2 *) arg2)->m24 + func_8022EBE8(temp_fs0f);
    sp18[1] = ((Rec_arg2 *) arg2)->m28 + func_8022EBE8(temp_fs0f);
    sp18[2] = ((Rec_arg2 *) arg2)->m2C + func_8022EBE8(temp_fs0f);
    temp_fs0 = func_8022EC3C(*((f32 *) 0x217EF4)) + (*((f32 *) 0x217EF8));
    func_80299D50(0x2D, (s32) sp18, (s32) sp28, temp_fs0, func_8022EC3C(*((f32 *) 0x217EFC)) + (*((f32 *) 0x217F00)), 1);
    do
    {
 do { sp28[0] = func_8022EBE8(temp_fs1); var_s0 += 1; sp28[1] = func_8022EC3C(*((f32 *) 0x217F04)) + (*((f32 *) 0x217F08)); sp28[2] = func_8022EBE8(temp_fs1); func_8029CBA4(arg2 + 0x24, sp28, D_2B9FBC); } while (0);
    }
    while (0);
  }
  while (var_s0 < 6U);
  D_8007AFF8 = arg1;
  ((Rec_arg1 *) arg1)->m44 |= 0x10;
  func_802B7394(arg0, 0);
}
