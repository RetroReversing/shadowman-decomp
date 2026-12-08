s32 func_8025DAB8(f32 *, s32 *);
void func_8025DCDC(s32, s32, s32, s32);
s32 func_8025DD7C(s32 *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, s32);
s32 func_802A5D00(void *, s32 *);
f32 func_802A65D0(void *, f32, f32);
extern s32 D_8002C874;
extern s32 D_8002C884;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} F32x3;
void func_802B471C(void *arg0)
{
  char sp10[0x18];
  f32 sp28[7];
  char sp44[0x30];
  s32 sp74[3];
  u8 sp80;
  s32 sp90;
  s32 __repair_phase_sp90;
  s32 __repair_phase_sp90_b1;
  
  u8 frame_padding[0x18];
  f32 temp_f0;
  f32 temp_f7;
  f32 temp_f7_2;
  f32 temp_f7_3;
  u8 temp_v0;
  u8 var_s2;
  if ((*((s8 *) (((char *) arg0) + 0x51))) == 0)
  {
    *((F32x3 *) (&sp28[3])) = *((F32x3 *) (((char *) arg0) + 0x54));
    *((F32x3 *) (&sp28[0])) = *((F32x3 *) (((char *) arg0) + 0x84));
    sp74[0] = func_802968C0(0x24, 0);
    sp74[2] = 0;
    sp74[1] = 0;
    sp80 = 0xFF;
    __repair_phase_sp90 = func_80296738(D_8002C884);
    sp28[6] = func_802A65D0(arg0, 1.0f, 0.95f);
    func_802A5D00(arg0 + 0x6C, sp44);
    if (__repair_phase_sp90 != 0)
    {
    f32 spA0[3];
      f32 spB0[3];
      func_8025DD7C(sp10, 2, 6, -1);
      spA0[0] = (*((f32 *) (((char *) arg0) + 0x54))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x6C))));
      spA0[1] = (*((f32 *) (((char *) arg0) + 0x58))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x70))));
      spA0[2] = (*((f32 *) (((char *) arg0) + 0x5C))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x74))));
      spB0[0] = (*((f32 *) (((char *) arg0) + 0x84))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x90))));
      var_s2 = sp80;
      spB0[1] = (*((f32 *) (((char *) arg0) + 0x88))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x94))));
      __repair_phase_sp90_b1 = 0;
      spB0[2] = (*((f32 *) (((char *) arg0) + 0x8C))) - (2.0f * (*((f32 *) (((char *) arg0) + 0x98))));
      loop_3:
      spA0[0] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x6C)));

      spA0[1] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x70)));
      spA0[2] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x74)));
      spB0[0] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x90)));
      temp_v0 = var_s2 - (sp80 / 5);
      var_s2 = temp_v0;
      spB0[1] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x94)));
      __repair_phase_sp90_b1 += 1;
      spB0[2] -= 2.0f * (*((f32 *) (((char *) arg0) + 0x98)));
      *((F32x3 *) (&sp28[3])) = *((F32x3 *) (&spA0[0]));
      *((F32x3 *) (&sp28[0])) = *((F32x3 *) (&spB0[0]));
      sp80 = temp_v0;
      func_8025DD7C(sp10, 2, 6, -1);
      if (((u32) (__repair_phase_sp90_b1 & 0xFF)) < 3U)
      {
        goto loop_3;
      }
    }
  }
  else
  {
    temp_f0 = ((*((f32 *) (((char *) arg0) + 0x30))) / (*((f32 *) (((char *) arg0) + 0x2C)))) * (*((f32 *) 0x216A84));
    temp_f7 = *((f32 *) 0x216A88);
    if (!(temp_f7 <= temp_f0))
    {
      __repair_phase_sp90 = ((s32) temp_f0) & 0xFF;
    }
    else
    {
      __repair_phase_sp90 = (((s32) (temp_f0 - temp_f7)) | 0x80000000) & 0xFF;
    }
    if (__repair_phase_sp90 != 0)
    {
      *((F32x3 *) (&sp28[3])) = *((F32x3 *) (((char *) arg0) + 0x54));
      *((F32x3 *) (&sp28[0])) = *((F32x3 *) (((char *) arg0) + 0x84));
      sp74[0] = func_802968C0(0x23, 0);
      sp74[2] = 0;
      sp74[1] = 0;
      sp80 = 0xFF;
      sp90 = func_80296738(D_8002C874);
      temp_f7_2 = *((f32 *) 0x216A8C);
      sp28[6] = temp_f7_2 - (((*((f32 *) (((char *) arg0) + 0x30))) / (*((f32 *) (((char *) arg0) + 0x2C)))) * temp_f7_2);
      func_8025DAB8(sp28, sp44);
      func_8025DCDC(__repair_phase_sp90, __repair_phase_sp90, __repair_phase_sp90, __repair_phase_sp90);
      func_8025DD7C(sp10, 6, 0x46, -1);
      temp_f7_3 = *((f32 *) 0x216A90);
      sp28[0] += temp_f7_3;
      sp28[1] += temp_f7_3;
      sp28[2] += temp_f7_3;
      func_8025DAB8(sp28, sp44);
      func_8025DD7C(sp10, 6, 0x46, -1);
    }
  }
}

