f32 func_80236880(void *, void *);
s32 func_80270090(s32);
extern void *gPlayerMotion;
extern u8 effectAnchor[];
extern void *gPlayerActor;
int func_8028BF20(void)
{
  u8 *__base_D_80075568;
  void **__base_D_8006A4FC;
  f32 temp_fv0f;
  if (!((*((f32 *) (((char *) gPlayerActor) + 0xC0))) > 0.0f))
  {
    __base_D_80075568 = effectAnchor;
    temp_fv0f = (*((f32 *) (((char *) gPlayerActor) + 0x84)));
    temp_fv0f -= ((*((f32 *) (((char *) __base_D_80075568) + 0x1C))));
    if (((temp_fv0f < (*((f32 *) 0x215328))) && ((*((f32 *) 0x21532C)) < temp_fv0f)) && ((fabsf((*((f32 *) (((char *) (*(__base_D_8006A4FC = &gPlayerMotion))) + 0x24))) - (*((f32 *) (((char *) __base_D_80075568) + 0x24)))) + fabsf((*((f32 *) (((char *) (*__base_D_8006A4FC)) + 0x2C))) - (*((f32 *) (((char *) __base_D_80075568) + 0x2C))))) < (*((f32 *) 0x215330))))
    {
      *((f32 *) (((char *) (*__base_D_8006A4FC)) + 0x1C)) = func_80236880((*__base_D_8006A4FC) + 0x24, __base_D_80075568 + 0x24);
      func_80270090(0x15);
    }
  }
}

