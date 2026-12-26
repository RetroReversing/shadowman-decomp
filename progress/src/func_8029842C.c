f32 cosRadians(f32);
f32 sinRadians(f32);
void *allocTrailVertices(s32);
void func_8022E6D0(void *, s32, s32, void *);
s32 func_80296698(s32);
s32 effectGetHandle(s32);
extern u8 *effectDrawList;
typedef struct { u8 pad00[0x14]; f32 unk14; } S_D_8007DB78;
extern S_D_8007DB78 effectSlots;
void func_8029842C(void *arg0)
{
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0f;
  f32 temp_fv0f_3;
  s32 temp_fv1f;
  s32 temp_fv1f_2;
  s32 temp_fv1f_3;
  s32 temp_fv1f_4;
  s32 temp_fv1f_5;
  s32 temp_v0;
  s32 temp_v1;
  u8 var_s2;
  void *temp_a2;
  void *temp_v0_2;
  *((f32 *) (((s8 *) arg0) + 0x2C)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x2C))) + ((effectSlots.unk14) * (*((f32 *) 0x2159A8))));
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0))) + ((*((f32 *) (((s8 *) arg0) + 0x18))) * (effectSlots.unk14)));
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) ((*((f32 *) (((s8 *) arg0) + 4))) + ((*((f32 *) (((s8 *) arg0) + 0x1C))) * (effectSlots.unk14)));
  *((f32 *) (((s8 *) arg0) + 8)) = (f32) ((*((f32 *) (((s8 *) arg0) + 8))) + ((*((f32 *) (((s8 *) arg0) + 0x20))) * (effectSlots.unk14)));
  temp_fv0 = (*((f32 *) (((s8 *) arg0) + 0x54))) - (effectSlots.unk14);
  *((f32 *) (((s8 *) arg0) + 0x54)) = temp_fv0;
  if (temp_fv0 <= 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0x54)) = 0.0f;
  }
  temp_v1 = func_80296698(*((s32 *) (((s8 *) arg0) + 0x6C))) - 1;
  temp_fv0f = (*((f32 *) (((s8 *) arg0) + 0x58))) + ((*((f32 *) (((s8 *) arg0) + 0x5C))) * (effectSlots.unk14));
  *((f32 *) (((s8 *) arg0) + 0x58)) = temp_fv0f;
  if ((temp_v1 != 0) && (((f32) temp_v1) < temp_fv0f))
  {
    *((f32 *) (((s8 *) arg0) + 0x58)) = (f32) (((s32) temp_fv0f) % temp_v1);
  }
  temp_v0 = effectGetHandle(*((s32 *) (((s8 *) arg0) + 0x6C)));
  effectDrawList = (u8 *)temp_v0;
  if (temp_v0 != 0)
  {
    temp_fv0_2 = (((*((f32 *) (((s8 *) arg0) + 0x54))) / (*((f32 *) (((s8 *) arg0) + 0x50))))) * (*((f32 *) 0x2159AC));
    temp_fv0f = *((f32 *) 0x2159B0);
    {
      u32 var_t;
      if (!(temp_fv0f <= temp_fv0_2))
      {
        var_t = ((s32) temp_fv0_2);
      }
      else
      {
        var_t = ((s32) (temp_fv0_2 - temp_fv0f)); var_t = var_t | 0x80000000;
      }
      var_s2 = var_t;
    }
    if (var_s2 != 0)
    {
      temp_v0_2 = allocTrailVertices(4);
      if (temp_v0_2 != NULL)
      {
        f32 sine;
        f32 angle = *((f32 *) (((s8 *) arg0) + 0x2C));
        f32 scale;
        temp_fs0 = *((f32 *) 0x2159B4);
        sine = cosRadians(angle * temp_fs0);
        angle = *((f32 *) (((s8 *) arg0) + 0x2C)) * temp_fs0;
        temp_fs0_2 = (*((f32 *) (((s8 *) arg0) + 0x4C))) * sine;
        temp_fv0_3 = sinRadians(angle);
        scale = *((f32 *) (((s8 *) arg0) + 0x4C));
        *((s16 *) (((s8 *) temp_v0_2) + 4)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x14)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x24)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x34)) = 0;
        temp_fv1f = (s32) temp_fs0_2;
        temp_fv1f_2 = (s32) (-temp_fs0_2);
        temp_fv0f_3 = scale * temp_fv0_3;
        *((s16 *) (((s8 *) temp_v0_2) + 0)) = (s16) temp_fv1f;
        *((s16 *) (((s8 *) temp_v0_2) + 0x12)) = (s16) temp_fv1f_2;
        *((s16 *) (((s8 *) temp_v0_2) + 0x20)) = (s16) temp_fv1f_2;
        *((s16 *) (((s8 *) temp_v0_2) + 0x32)) = (s16) temp_fv1f;
        temp_fv1f_3 = (s32) temp_fv0f_3;
        *((s16 *) (((s8 *) temp_v0_2) + 2)) = (s16) temp_fv1f_3;
        *((s16 *) (((s8 *) temp_v0_2) + 0x10)) = (s16) temp_fv1f_3;
        temp_fv1f_4 = (s32) (-temp_fv0f_3);
        *((s16 *) (((s8 *) temp_v0_2) + 0x22)) = (s16) temp_fv1f_4;
        *((s16 *) (((s8 *) temp_v0_2) + 0x30)) = (s16) temp_fv1f_4;
        temp_fv1f_5 = (s32) (*((f32 *) (((s8 *) arg0) + 0x58)));
        temp_a2 = (void *)((temp_fv1f_5 * 0x10)); temp_a2 = (void *)((char *)temp_a2 + (s32)(effectDrawList));
        *((s16 *) (((s8 *) temp_v0_2) + 6)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 8)) = (s16) ((*((u8 *) (((s8 *) temp_a2) + 4))) << 6);
        *((s16 *) (((s8 *) temp_v0_2) + 0xA)) = 0;
        *((s32 *) (((s8 *) temp_v0_2) + 0xC)) = ((u32)var_s2 << 24) + ((u32)var_s2 << 16) + ((u32)var_s2 << 8) + (u32)var_s2;
        *((s16 *) (((s8 *) temp_v0_2) + 0x16)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x18)) = (s16) ((*((u8 *) (((s8 *) temp_a2) + 4))) << 6);
        *((s16 *) (((s8 *) temp_v0_2) + 0x1A)) = (s16) ((*((u8 *) (((s8 *) temp_a2) + 5))) << 6);
        *((s32 *) (((s8 *) temp_v0_2) + 0x1C)) = ((u32)var_s2 << 24) + ((u32)var_s2 << 16) + ((u32)var_s2 << 8) + (u32)var_s2;
        *((s16 *) (((s8 *) temp_v0_2) + 0x26)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x28)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x2A)) = (s16) ((*((u8 *) (((s8 *) temp_a2) + 5))) << 6);
        *((s32 *) (((s8 *) temp_v0_2) + 0x2C)) = ((u32)var_s2 << 24) + ((u32)var_s2 << 16) + ((u32)var_s2 << 8) + (u32)var_s2;
        *((s16 *) (((s8 *) temp_v0_2) + 0x36)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x3A)) = 0;
        *((s16 *) (((s8 *) temp_v0_2) + 0x38)) = 0;
        *((s32 *) (((s8 *) temp_v0_2) + 0x3C)) = ((u32)var_s2 << 24) + ((u32)var_s2 << 16) + ((u32)var_s2 << 8) + (u32)var_s2;
        func_8022E6D0(temp_v0_2, temp_fv1f_5, 0x46, arg0);
      }
    }
  }
}
