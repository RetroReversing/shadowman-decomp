extern float D_8002D200;
extern float D_8002D204;
s32 func_8021FB8C();
s32 func_8022197C();
extern char D_8002C260[];
s32 func_802217EC(void *arg0, s16 arg1, s16 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11)
{
  char *__base_D_8002C260;
  
  s32 temp_s0 = arg3 & 255;
  s32 temp_t0;
  u16 temp_a0;
  void *temp_a3;
  if (!temp_s0)
  {
    return ((u8) (*((u8 *) (((char *) arg0) + 1)))) + 1;
  }
  temp_a3 = arg0 + (temp_s0 * 8); temp_t0 = *((s32 *) (((char *) temp_a3) + 0xE4));
  if (temp_t0)
  {
    temp_a0 = *((u16 *) (((char *) temp_a3) + 0xE0));
    arg3 = 0;
    __base_D_8002C260 = D_8002C260;
    func_8021FB8C((s16) ((s32) ((((((f32) arg1) - arg6) * arg4) + arg6) * D_8002D200)), (s16) ((s32) (((((((f32) arg2) + ((f32) (*((u8 *) (((char *) temp_a3) + 0xE2))))) - arg7) * arg5) + arg7) * D_8002D204)), (s16) ((s32) ((((f32) temp_a0) * arg4) * D_8002D200)), (s16) ((s32) ((((f32) (*((u8 *) (((char *) temp_a3) + 0xE3)))) * arg5) * D_8002D204)), (s32) ((s16) temp_a0), (s32) (*((u8 *) (((char *) temp_a3) + 0xE3))), temp_t0, 0, 3, (s32) (*(((*((s32 *) (((char *) arg0) + 0))) < arg3) + __base_D_8002C260)), arg8 & 255, arg9 & 255, arg10 & 255, arg11 & 255);
  }
  return ((u8) (*((u8 *) (((char *) (arg0 + temp_s0)) + 1)))) + 1;
}
