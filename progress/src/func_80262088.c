s32 spawnObjectFromDef(f32 *, f32 *, s32, s32, s32, s32);
s32 func_8026D7D0(s32 *);
s32 modelSlotRequest(s32, s16, s32);
extern s32 D_20DC98;
extern s32 D_20DCA8;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s32 levelBlockA;
extern s8 D_80075F21;
s32 func_80262088(void *arg0, s32 arg1)
{
  f32 sp18[3];
  f32 sp28[3];
  unsigned short var_v0;
  if ((*((s16 *) (((char *) ((arg1 * 0x2C) + levelBlockA)) + 4))) == (-1))
  {
    return 0;
  }
  sp18[0] = *((f32 *) (((char *) arg0) + 4));
  sp18[1] = *((f32 *) (((char *) arg0) + 8));
  sp18[2] = *((f32 *) (((char *) arg0) + 0xC));
  sp28[0] = (f32) (*((s32 *) (((char *) arg0) + 0x10)));
  sp28[1] = (f32) (*((s32 *) (((char *) arg0) + 0x14)));
  sp28[2] = 0;
  if (D_80075F21 == 0x17)
  {
    if ((currentLevel == 4) && ((func_8026D7D0(&D_20DC98) == (*((s32 *) (((char *) arg0) + 0x20)))) || (func_8026D7D0(&D_20DCA8) == (*((s32 *) (((char *) arg0) + 0x20))))))
    {
      return 1;
    }
    goto block_8;
  }
  block_8:
  if (modelSlotRequest(activeModelBank, *((s16 *) (((char *) arg0) + 0x24)), 1) != 0)
  {
    spawnObjectFromDef(sp18, sp28, arg1 + 0x225, *((s32 *) (((char *) arg0) + 0x18)), *((s32 *) (((char *) arg0) + 0x1C)), levelBlockA + (arg1 * 0x2C));
    return 1;
  }
}

