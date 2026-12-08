extern char D_8002DBD0[];
extern u8 D_8007DB78[];
extern s32 jtbl_20E360;
inline static s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

void *func_8026BA68(volatile int arg0)
{
  int debug = 0;
  u8 *__base_D_8007DB78;
  char *__base_D_8002DBD0;
  s32 var_v0;
  u32 temp_v1;
  __base_D_8002DBD0 = D_8002DBD0;
  __repair_rows:
  {
    temp_v1 = inline_fn((s32 *) (((char *) ((arg0 * 0x10) + __base_D_8002DBD0)) + 4)) - 2;
    if (temp_v1 < 0x1DU)
    {
      return inline_fn((s32 *) ((temp_v1 * 4) + (&jtbl_20E360)));
    }
  }

  if (debug)
  {
    goto __repair_rows;
  }
  var_v0 = arg0 * 4;
  __base_D_8007DB78 = D_8007DB78;
  if (!((*((u8 *) (((char *) (arg0 + __base_D_8007DB78)) + 0x2C))) & 1))
  {
    var_v0 = (s32) (var_v0 + __base_D_8007DB78);
    *((f32 *) (((char *) var_v0) + 0x40)) += *((f32 *) (((char *) __base_D_8007DB78) + 0x14));
  }
  return (void *) var_v0;
}

