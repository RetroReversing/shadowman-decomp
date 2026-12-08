void *func_8021F804();
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_800569CC;
extern char D_800569E0[];
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
  s16 m6;
  s16 m8;
  s16 mA;
  s32 mC;
  s32 m10;
  s8 m14;
  s8 m15;
  s16 m16;
  s8 m18;
  s8 m19;
  u8 m1A;
  s8 m1B;
} Rec_func_8021FDEC_temp_v0;
void func_8021FDEC(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, u16 arg6, u16 arg7, s32 arg8, s32 arg9, s32 arg10, u8 arg11)
{
  char *__base_D_800569E0;
  s16 sp1E;
  s32 sp20;
  f32 temp_fv0f;
  f32 temp_fv1;
  s16 temp_fv1f;
  s32 var_a1;
  void *temp_v0;
  do { sp20 = arg10; } while (0);
  temp_fv1f = arg2;
  (void) (&sp1E);
  sp1E = arg3;
  if ((((((arg11 & 0xFF) && (arg0 < ((s32) D_8002C110))) && ((arg0 + arg2) >= 0)) && (arg1 < ((s32) D_8002C112))) && ((arg1 + arg3) >= 0)) && ((temp_v0 = func_8021F804(), temp_v0 != NULL)))
  {
    do { do { ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m0 = arg0;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m2 = arg1;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m4 = arg2;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m6 = arg3;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m8 = arg2;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->mA = arg3; } while (0);
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->mC = arg4;
    do
    {
      ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m14 = (s8) arg6;
    }
    while (0);
    do { ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m18 = (s8) arg8;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m15 = (s8) arg7;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m10 = arg5;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m19 = (s8) arg9;
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m1B = (s8) arg11; } while (0); } while (0);
    do { ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m1A = arg8;
    if (arg5 != 0)
    {
      var_a1 = 0x800;
      D_800569CC += 0xC;
    }
    else
    {
 do { var_a1 = 0x1000; } while (0);
    }
    __base_D_800569E0 = D_800569E0;
    temp_fv1 = *((s32 *) (((arg7 & 0xFFFF) + ((arg7 & 0xFFFF) * 3)) + __base_D_800569E0));
    temp_fv0f = (f32) var_a1;
    if (temp_fv0f < (((f32) (((s16) ((u16) temp_fv1f)) * ((s16) ((u16) sp1E)))) * temp_fv1))
    {
      temp_fv1f = (s32) (temp_fv0f / (((f32) ((s16) ((u16) temp_fv1f))) * temp_fv1));
      {
        ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m16 = 1;
      }
      D_800569CC = (D_800569CC) + ((1 + (((s16) (((s32) ((((s16) ((u16) sp1E)) + ((s16) temp_fv1f)) - 1)) / ((s16) temp_fv1f))) * 0xB)));
      return;
    }
    ((Rec_func_8021FDEC_temp_v0 *) temp_v0)->m16 = 0;
    D_800569CC += 0xC; } while (0);
  }
}
