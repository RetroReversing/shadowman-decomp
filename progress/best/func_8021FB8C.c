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
  u8 m18;
  u8 m19;
  u8 m1A;
  s8 m1B;
} Rec;
void func_8021FB8C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u16 arg8, u16 arg9, s32 arg10, s32 arg11, volatile int arg12, s32 arg13)
{
  u16 sp1E;
  s32 unksp23;
  s32 unksp2B;
  volatile short pad;
  s32 sp20;
  s32 sp24;
  s32 sp28;
  f32 temp_fv0f;
  f32 temp_fv1;
  u16 temp_fv1f;
  void *temp_v0;
  int temp;
  sp20 = arg10; sp24 = arg11; temp_fv1f = (u16) arg4; sp1E = (u16) arg5; sp28 = arg12;
  if ((((((((arg13 & 0xFF) && (arg2 > 0)) && (arg3 > 0)) && (arg0 < ((s32) D_8002C110))) && ((arg0 + arg2) >= 0)) && (arg1 < ((s32) D_8002C112))) && ((arg1 + arg3) >= 0)) && ((temp_v0 = func_8021F804(arg2, arg3), temp_v0 != NULL)))
  {
    ((Rec *) temp_v0)->m0 = arg0;
    ((Rec *) temp_v0)->m2 = arg1;
    ((Rec *) temp_v0)->m4 = arg2;
    ((Rec *) temp_v0)->m6 = arg3;
    ((Rec *) temp_v0)->m8 = arg4;
    ((Rec *) temp_v0)->mA = arg5;
    ((Rec *) temp_v0)->mC = arg6;
    do
    {
      ((Rec *) temp_v0)->m14 = arg8;
    }
    while (0);
    ((Rec *) temp_v0)->m15 = arg9;
    ((Rec *) temp_v0)->m10 = arg7;
    ((Rec *) temp_v0)->m18 = unksp23;
    ((Rec *) temp_v0)->m19 = arg6;
    ((Rec *) temp_v0)->m1B = arg13;
    ((Rec *) temp_v0)->m1A = unksp2B;
    if (arg7)
    {
      unksp2B = 0x800; D_800569CC += 0xC;
    }
    else
    {
      unksp2B = 0x1000;
    }
    temp = ((s16) temp_fv1f) * ((s16) sp1E); temp_fv1 = *((f32 *) (((arg9 & 0xFFFF) * 4) + D_800569E0)); temp_fv0f = (f32) unksp2B;
    if (temp_fv0f < (((f32) temp) * temp_fv1))
    {
      temp_fv1f = (s32) (temp_fv0f / (((f32) ((s16) temp_fv1f)) * temp_fv1));
      ((Rec *) temp_v0)->m16 = 3; D_800569CC += 1 + (((s16) (((s32) ((((s16) sp1E) + ((s16) temp_fv1f)) - 1)) / ((unsigned) ((s16) temp_fv1f)))) * 0xB);
      return;
    }
    ((Rec *) temp_v0)->m16 = 2; D_800569CC += 0xC;
  }
}

