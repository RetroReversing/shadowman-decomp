s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 func_802401D0(void *, f32 *, f32);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_8002DBD0;
extern s32 D_8006A588;
extern s32 sweepFilterFlags;
extern s32 effectMatrices;
extern s32 effectTarget;
extern s32 D_8007BE30;
extern f32 D_8007BED0;
typedef struct { f32 x, y, z; } Vec3_9830;
void func_802C9830(void)
{
  s32 *__base_D_8002DBD0;
  s32 *__base_D_80075568;
  Vec3_9830 sp18;
  f32 temp_fv1f;
  __base_D_80075568 = &effectTarget;
  sp18 = *(Vec3_9830 *)((char *)__base_D_80075568 + 0x24);
  sweepFilterFlags = 3;
  sp18.y = sp18.y + *((f32 *) 0x2185C0);
  sp18.x = sp18.x + *((f32 *) 0x2185C4);
  sp18.z = sp18.z + *((f32 *) 0x2185C4);
  func_802401D0(((s8 *) __base_D_80075568) + 0x24, &sp18.x, 5.0f);
  if (D_8006A588 == 0)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  if (gInputPressed & 0x80)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x58, 0xA, 0x28, 2);
  }
  if (gInputFlags & 1)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x3C, 0xA, 0x28, 2);
  }
  if (gInputFlags & 2)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x3D, 0xA, 0x28, 2);
  }
  if (gInputPressed & 4)
  {
    D_8007BE30 = -D_8007BE30;
    D_8007BED0 = (*((f32 *) (((char *) __base_D_80075568) + 0x1C))) + (*((f32 *) 0x2185C8));
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x51, 0xA, 0x28, 2);
  }
  if (gInputPressed & 8)
  {
    D_8007BE30 = -D_8007BE30;
    D_8007BED0 = (*((f32 *) (((char *) __base_D_80075568) + 0x1C))) + (*((f32 *) 0x2185CC));
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x52, 0xA, 0x28, 2);
  }
  __base_D_8002DBD0 = &D_8002DBD0;
  if ((*((s32 *) (((char *) __base_D_8002DBD0) + 0x18))) != 0)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x56, 0xA, 0x28, 2);
  }
  if ((*((s32 *) (((char *) __base_D_8002DBD0) + 8))) != 0)
  {
    queueEffectRequest(__base_D_80075568, &effectMatrices, 0x57, 0xA, 0x28, 2);
  }
}
