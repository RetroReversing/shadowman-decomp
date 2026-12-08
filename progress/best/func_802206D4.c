s32 func_80220028(s32, u8, u8, s32, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 D_8002C112;
extern char D_800569E0[];
s32 func_802206D4(s32 arg0, void *arg1)
{
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv1;
  f32 temp_fv1f;
  f32 var_fs0;
  f32 var_fs0f;
  f32 var_fs1;
  f32 var_fv0;
  s16 temp_a1;
  s32 temp_s6;
  s16 temp_s7;
  s16 temp_ft0;
  s32 temp_ft0_2;
  s32 temp_s4;
  s16 temp_s5;
  s32 temp_t0;
  s32 var_a2;
  s32 var_s3;
  u16 var_s1;
  u16 var_s2;
  f32 temp;
  s32 __repair_narrow_temp_ft0;
  var_a2 = arg0;
  if ((*((s32 *) (((char *) arg1) + 0x10))) != 0)
  {
    do
    {
      var_fv0 = (*((f32 *) 0x200104)) / (((f32) (*((s16 *) (((char *) arg1) + 8)))) * (*(((*((u8 *) (((char *) arg1) + 0x15))) * 4) + D_800569E0)));
    }
    while (0);
  }
  else
  {
 do { var_fv0 = (*((f32 *) 0x200108)) / (((f32) (*((s16 *) (((char *) arg1) + 8)))) * (*(((*((u8 *) (((char *) arg1) + 0x15))) * 4) + D_800569E0))); } while (0);
  }
  var_s3 = *((s32 *) (((char *) arg1) + 0xC));
  var_s2 = *((u16 *) (((char *) arg1) + 2));
  temp_a1 = *((s16 *) (((char *) arg1) + 8));
  temp = *((f32 *) 0x20010C);
  temp_fv1f = temp;
  temp_fv0f = (f32) (*((s16 *) (((char *) arg1) + 0xA)));
  var_fs0 = temp_fv0f / ((f32) ((s16) ((s32) var_fv0)));
  var_fs0f = ((f32) temp_a1);
  var_fs0f /= (((f32) (*((s16 *) (((char *) arg1) + 4)))));
  temp_fv1 = (f32) (*((s16 *) (((char *) arg1) + 6)));
  var_fs1 = temp_fv0f / temp_fv1;
  temp_ft0 = (s32) (temp_fv0f / var_fs0);
  temp_s5 = temp_ft0;
  temp_ft0_2 = (s32) (temp_fv1 / var_fs0);
  temp_s4 = temp_ft0_2;
  if (temp_fv1f < var_fs0f)
  {
    var_fs0f = temp_fv1f;
  }
  do { if (temp_fv1f < var_fs1)
  {
    var_fs1 = temp_fv1f;
  } } while (0);
  temp_fv0 = *((f32 *) 0x200110);
  if (var_fs0f < temp_fv0)
  {
    var_fs0f = temp_fv0;
  }
  if (var_fs1 < temp_fv0)
  {
    var_fs1 = temp_fv0;
  }
  (void) (&temp_fv0);
  temp_fv0 = *((f32 *) 0x200114);
  var_s1 = (u16) (*((s16 *) (((char *) arg1) + 0xA)));
  if (temp_fv0 <= var_fs0)
  {
    __repair_narrow_temp_ft0 = (s16) temp_ft0;
    temp_s7 = __repair_narrow_temp_ft0;
    temp_s6 = (s16) ((s32) (((f32) (temp_a1 * __repair_narrow_temp_ft0)) * (*(((*((u8 *) (((char *) arg1) + 0x15))) * 4) + D_800569E0))));
    loop_13:
    if (((s16) var_s2) < ((s32) D_8002C112))
    {
      s32 temp_fp;
      __repair_rows:
      {
        temp_fp = (s16) temp_ft0_2;
      }

      if (0)
      {
        goto __repair_rows;
      }
      temp_t0 = ((s16) var_s2) + temp_fp;
      if (temp_t0 > 0)
      {
        var_a2 = func_80220028(var_a2, *((u8 *) (((char *) arg1) + 0x15)), *((u8 *) (((char *) arg1) + 0x14)), var_s3, (s32) (*((s16 *) (((char *) arg1) + 8))), (s32) temp_s7, (f32) (*((s16 *) (((char *) arg1) + 0))), (f32) ((s16) var_s2), (f32) ((*((s16 *) (((char *) arg1) + 0))) + (*((s16 *) (((char *) arg1) + 4)))), (f32) temp_t0, var_fs0f, var_fs1);
      }
      var_s1 -= temp_s5;
      var_fs0 -= temp_fv0;
      var_s3 += temp_s6;
      var_s2 += temp_s4;
      if (!(temp_fv0 <= var_fs0))
      {
        goto block_17;
      }
      goto loop_13;
    }

  }
  else
  {
    block_17:
    do
    {
      if ((((s16) var_s1) > 0) && (((s16) var_s2) < ((s32) D_8002C112)))
      {
        var_a2 = func_80220028(var_a2, *((u8 *) (((char *) arg1) + 0x15)), *((u8 *) (((char *) arg1) + 0x14)), var_s3, (s32) (*((s16 *) (((char *) arg1) + 8))), (s32) ((s16) var_s1), (f32) (*((s16 *) (((char *) arg1) + 0))), (f32) ((s16) var_s2), (f32) ((*((s16 *) (((char *) arg1) + 0))) + (*((s16 *) (((char *) arg1) + 4)))), (f32) (((s16) var_s2) + ((s16) ((s32) ((((f32) ((s16) temp_s4)) / ((f32) ((s16) temp_s5))) * ((f32) ((s16) var_s1)))))), var_fs0f, var_fs1);
      }
    }
    while (0);

  }
  return var_a2;
}
