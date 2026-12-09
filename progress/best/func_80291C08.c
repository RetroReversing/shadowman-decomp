f64 func_8011B910(f64);
s32 func_80234B70();
s32 func_8023E724();
s32 func_802A1A98();
s32 func_802A5EC4();
extern char D_2177EC[];
extern void *D_8006A4FC;
extern char D_80075568[];
extern void *D_8007AFF8;
void func_80291C08(void *arg0_in, void *arg1)
{
  
  s32 *__base_D_80075568;
  f32 sp20[3];
  f32 sp30[3];
  f32 sp50[3];
  f32 *var_a1;
  s32 sp40[3];
  f32 temp_f10;
  f32 temp_f10_2;
  f32 temp_f2;
f32 __repair_temp_f2_1;
  f32 temp_f2_2;
  f32 temp_f2_3;
  f32 temp_f2_4;
  f32 temp_f3;
  f32 temp_f4;
  f32 temp_f5;
  f32 temp_f6;
  f32 temp_f0;
  void *temp_v0;
  void *temp_v1;
  func_8023E724(*((s32 **) (((char *) D_8007AFF8) + 0x10C)), *((s32 *) (((char *) arg0_in) + 0x18)), arg0_in, sp20);
  temp_f3 = *((f32 *) (((char *) arg0_in) + 0xC));
  temp_v0 = ((*((s32 *) (((char *) arg0_in) + 0x18))) << 6) + (*((s32 *) (((char *) (*((s32 **) (((char *) D_8007AFF8) + 0x10C)))) + 0x40)));
  temp_v1 = arg0_in + 0xC;
  temp_f6 = *((f32 *) (((char *) temp_v1) + 4));
  temp_f5 = *((f32 *) (((char *) temp_v1) + 8));
  sp30[0] = ((temp_f3 * (*((f32 *) (((char *) temp_v0) + 0)))) + (temp_f6 * (*((f32 *) (((char *) temp_v0) + 4))))) + ((*((f32 *) (((char *) temp_v0) + 8))) * temp_f5);
  sp30[1] = ((temp_f3 * (*((f32 *) (((char *) temp_v0) + 0xC)))) + (temp_f6 * (*((f32 *) (((char *) temp_v0) + 0x10))))) + (temp_f5 * (*((f32 *) (((char *) temp_v0) + 0x14))));
  sp30[2] = (temp_f5 * (*((f32 *) (((char *) temp_v0) + 0x20)))) + ((temp_f3 * (*((f32 *) (((char *) temp_v0) + 0x18)))) + (temp_f6 * (*((f32 *) (((char *) temp_v0) + 0x1C)))));
  sp50[0] = (*((f32 *) (((char *) arg1) + 0))) - sp20[0];
  sp50[1] = (*((f32 *) (((char *) arg1) + 4))) - sp20[1];
  sp50[2] = (*((f32 *) (((char *) arg1) + 8))) - sp20[2];
  sp40[0] = 0;
  func_80234B70(sp50);
  temp_f6 = func_8011B910((f64) ((*((f32 *) (((char *) arg0_in) + 0x1C))) * (*((f32 *) 0x2157B0))));
   sp40[2] = 0;
  sp40[1] = *((f32 *) (((char *) arg0_in) + 0x24));
  if ((*((s32 *) (((char *) arg0_in) + 0x28))) != (-1))
  {
    do { do { do { func_802A1A98(sp20, sp30, sp40, *((s32 *) (((char *) arg0_in) + 0x28)), *((f32 *) (((char *) arg0_in) + 0x2C)), *((f32 *) (((char *) arg0_in) + 0x30)), (!((*((f32 *) 0x2157B4)) <= (*((f32 *) (((char *) arg0_in) + 0x34))))) ? (u32) ((s32) (*((f32 *) (((char *) arg0_in) + 0x34)))) : (u32) ((s32) ((*((f32 *) (((char *) arg0_in) + 0x34))) - (*((f32 *) 0x2157B4))) | 0x80000000)); } while (0); } while (0); } while (0);
  }
  if (((f64) temp_f6) <= fabs((f64) (((sp50[0] * sp30[0]) + (sp30[1] * sp50[1])) + (sp50[2] * sp30[2]))))
  {
    temp_f2 = *((f32 *) 0x2157B8);
    __base_D_80075568 = D_80075568;
    temp_f4 = (*((f32 *) (((char *) __base_D_80075568) + 0x24))) - (*((f32 *) (((char *) D_8006A4FC) + 0x24)));
    sp50[0] = temp_f4;
    temp_f10 = (*((f32 *) (((char *) __base_D_80075568) + 0x28))) - ((*((f32 *) (((char *) D_8006A4FC) + 0x28))) + (*((f32 *) 0x2157BC)));
    var_a1 = sp50;
    sp50[1] = temp_f10;
    temp_f2_2 = (*((f32 *) (((char *) __base_D_80075568) + 0x2C))) - (*((f32 *) (((char *) D_8006A4FC) + 0x2C)));
    sp50[0] = temp_f4 + ((*((f32 *) (((char *) __base_D_80075568) + 0xC))) * temp_f2);
    sp50[1] = temp_f10 + ((*((f32 *) (((char *) __base_D_80075568) + 0x10))) * temp_f2);
    sp50[2] = temp_f2_2;
    sp50[2] = temp_f2_2 + ((*((f32 *) (((char *) __base_D_80075568) + 0x14))) * temp_f2);
    func_802A5EC4(sp20, var_a1, ((*((s32 *) (((char *) arg0_in) + 0x20))) << 5) + D_2177EC, 0, 1, (s32) (*((u8 *) (((char *) D_8007AFF8) + 0x40))));
  }
  else
  {
    temp_f2_3 = *((f32 *) 0x2157C0);
    __repair_temp_f2_1 = (*((f32 *) (((char *) __base_D_80075568) + 0x24))) - (*((f32 *) (((char *) D_8006A4FC) + 0x24)));
    sp30[0] = __repair_temp_f2_1;
    temp_f10_2 = (*((f32 *) (((char *) __base_D_80075568) + 0x28))) - ((*((f32 *) (((char *) D_8006A4FC) + 0x28))) + (*((f32 *) 0x2157C4)));
    var_a1 = sp30;
    sp30[1] = temp_f10_2;
    temp_f2_4 = (*((f32 *) (((char *) __base_D_80075568) + 0x2C))) - (*((f32 *) (((char *) D_8006A4FC) + 0x2C)));
    sp30[1] = temp_f10_2 + ((*((f32 *) (((char *) __base_D_80075568) + 0x10))) * temp_f2_3);
    sp30[0] = __repair_temp_f2_1 + ((*((f32 *) (((char *) __base_D_80075568) + 0xC))) * temp_f2_3);
    sp30[2] = temp_f2_4;
    sp30[2] = temp_f2_4 + ((*((f32 *) (((char *) __base_D_80075568) + 0x14))) * temp_f2_3);
    func_802A5EC4(sp20, var_a1, ((*((s32 *) (((char *) arg0_in) + 0x20))) << 5) + D_2177EC, 0, 1, (s32) (*((u8 *) (((char *) D_8007AFF8) + 0x40))));
  }
}
