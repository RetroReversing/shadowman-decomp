unsigned int func_80113AD0();
s32 func_8026F480();
s32 func_80270090();
s32 func_8027206C();
s32 func_802748B4();
extern char D_212078[];
extern void *D_8007AFF8;
void func_802747B0(s32 arg0, s32 arg1)
{
  void **__base_D_8007AFF8 = &D_8007AFF8;
  s32 var_v1;
  void *temp_v0;
  s32 temp;
  if ((*((s16 *) (((char *) (*__base_D_8007AFF8)) + 0x20))) != (-1))
  {
    func_80270090(2);
    return;
  }
  *((s8 *) (((char *) (*__base_D_8007AFF8)) + 0x54)) = 0xA;
  if (((func_8026F480(2, ((struct { char pad[0x10]; s32 value; char rest[0x58]; } *)D_212078)[(*(u8 *)((char *)*__base_D_8007AFF8 + 0x40))].value) & 0xFF) != 1) && (!((*((s32 *) (((char *) (*__base_D_8007AFF8)) + 0x44))) & 0x400)))
  {
    var_v1 = 0;
    if ((u8)arg1 > 1)
    {
      temp = (arg1 & 0xFF) * 0x64;
      var_v1 = ((func_80113AD0() % ((s32) (temp - 1))) & 0xFFFF) / 100;
    }
    temp_v0 = ((var_v1 & 0xFFFF) * 4) + arg0;
    func_8027206C(*((s16 *) (((char *) temp_v0) + 0)), *((s16 *) (((char *) temp_v0) + 2)));
    func_80270090(9);
  }
}

