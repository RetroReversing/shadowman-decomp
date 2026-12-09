s32 func_8023A048();
s32 func_80241070(void *, f32 *, f32);
extern f32 D_8005EA50;
extern u16 D_8005EA5C;
extern s32 D_8005EA80;
extern s32 D_8006196C;
extern f32 D_80061970;
extern f32 D_80061974;
extern s32 D_8006197C;
extern s32 D_80061980;
extern void *D_80061A10;
typedef struct {
  f32 x;
  f32 y;
  f32 z;
} F32x3;
s32 func_80235FD8(void *arg0, void *arg1, f32 arg2, u16 arg3)
{
  f32 sp10[3];
  f32 sp20[3];
  f32 sp30[3];
  u16 sp46;
  char *var_s4;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_ft1f;
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv1f;
  f32 var_fs0;
  s32 var_fp;
  s32 var_s3 = 0;
  void *temp_a1;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s1;
  void *temp_s2;
  void *var_s7;
  var_fp -= 1;
  var_s7 = NULL;
  sp46 = arg3;
  for (; var_s3 < D_8006196C; var_s3++) {
    var_s4 = (char *)&D_8005EA80 + var_s3 * 0xC;
    temp_s2 = *((s32 **) (var_s4 + 8));
    temp_a1 = *((s32 **) (var_s4 + 0));
    temp_s0 = *((s32 **) (var_s4 + 4));
    temp_s1 = (void *)((*((s32 *) (((s8 *) temp_a1) + 0x1C))) + ((*((u16 *) (((s8 *) temp_s2) + 8))) * 0x10));
    D_80061A10 = temp_a1;
    if (((!(D_8005EA5C & 0x10)) || ((*((u8 *) (((s8 *) temp_s2) + 1))) & 0x22)) && ((!(D_8005EA5C & 0x20)) || ((*((u8 *) (((s8 *) temp_s2) + 1))) & 0x10))) {
      if ((*((u16 *) (((s8 *) temp_a1) + 0x3C))) & 2) {
        D_8005EA50 = (-(*((f32 *) (((s8 *) temp_s1) + 4)))) * (*((f32 *) (((s8 *) temp_s0) + 0x44)));
      } else {
        D_8005EA50 = -(*((f32 *) (((s8 *) temp_s1) + 4)));
      }
      if (((D_8005EA5C & 1) || (!(D_8005EA5C & 4))) || (!((*((f32 *) 0x2023C4)) < D_8005EA50))) {
        if (var_s7 != temp_s0) {
          var_s7 = temp_s0;
          if ((*((u16 *) (((s8 *) D_80061A10) + 0x3C))) & 2) {
            temp_s0_2 = temp_s0 + 0x34;
            func_8023A048(arg0, sp20, temp_s0_2);
            func_8023A048(arg1, sp30, temp_s0_2);
          } else {
            sp20[0] = (*((f32 *) (((s8 *) arg0) + 0))) - (*((f32 *) (((s8 *) temp_s0) + 0x24)));
            sp20[1] = (*((f32 *) (((s8 *) arg0) + 4))) - (*((f32 *) (((s8 *) temp_s0) + 0x28)));
            sp20[2] = (*((f32 *) (((s8 *) arg0) + 8))) - (*((f32 *) (((s8 *) temp_s0) + 0x2C)));
            sp30[0] = (*((f32 *) (((s8 *) arg1) + 0))) - (*((f32 *) (((s8 *) temp_s0) + 0x24)));
            sp30[1] = (*((f32 *) (((s8 *) arg1) + 4))) - (*((f32 *) (((s8 *) temp_s0) + 0x28)));
            sp30[2] = (*((f32 *) (((s8 *) arg1) + 8))) - (*((f32 *) (((s8 *) temp_s0) + 0x2C)));
          }
        }
        temp_ft1f = *((f32 *) (((s8 *) temp_s1) + 0));
        temp_ft1 = *((f32 *) (((s8 *) temp_s1) + 4));
        temp_ft0f = *((f32 *) (((s8 *) temp_s1) + 8));
        temp_ft0 = *((f32 *) (((s8 *) temp_s1) + 0xC));
        temp_fv1f = -((((temp_ft1f * sp20[0]) + (temp_ft1 * sp20[1])) + (temp_ft0f * sp20[2])) + temp_ft0);
        if (!(temp_fv1f < 0.0f)) {
          temp_fv0 = -((((temp_ft1f * sp30[0]) + (temp_ft1 * sp30[1])) + (temp_ft0f * sp30[2])) + temp_ft0);
          if (!(arg2 < temp_fv0)) {
            temp_fv0f = temp_fv1f - temp_fv0;
            if (!(temp_fv0f < (*((f32 *) 0x2023C8)))) {
              var_fs0 = (temp_fv1f - arg2) / temp_fv0f;
              if (var_fs0 > 0.0f) {
                sp10[0] = sp20[0] + ((sp30[0] - sp20[0]) * var_fs0);
                sp10[1] = sp20[1] + ((sp30[1] - sp20[1]) * var_fs0);
                sp10[2] = sp20[2] + ((sp30[2] - sp20[2]) * var_fs0);
              } else {
                var_fs0 = 0.0f;
                *((F32x3 *) (&sp10[0])) = *((F32x3 *) (&sp20[0]));
              }
              if (func_80241070(temp_s2, sp10, arg2 - (*((f32 *) 0x2023CC))) != 0) {
                var_fp = 1;
                if (D_8005EA5C & 8) {
                  D_8006197C = var_s3;
                  break;
                }
                if (!(D_80061974 <= var_fs0)) {
                  D_80061974 = var_fs0;
                  do {
        D_80061970 = var_fs0;
    } while (0);
                  D_8006197C = var_s3;
                  D_80061980 = (s32) ((s16) sp46);
                  if (var_fs0 == 0.0f) {
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return var_fp;
}
