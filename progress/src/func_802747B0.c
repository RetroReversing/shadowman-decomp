unsigned int randomInt();
s32 updatePlayerAim();
s32 setPlayerState();
s32 func_8027206C();
s32 func_802748B4();
extern char gWeaponTable[];
extern void *gPlayerActor;
void func_802747B0(s32 arg0, s32 arg1)
{
  void **__base_D_8007AFF8 = &gPlayerActor;
  u16 var_v1;
  void *temp_v0;
  if ((*((s16 *) (((char *) (*__base_D_8007AFF8)) + 0x20))) != (-1))
  {
    setPlayerState(2);
    return;
  }
  *((s8 *) (((char *) (*__base_D_8007AFF8)) + 0x54)) = 0xA;
  if (((updatePlayerAim(2, ((struct { char pad[0x10]; s32 value; char rest[0x58]; } *)gWeaponTable)[(*(u8 *)((char *)*__base_D_8007AFF8 + 0x40))].value) & 0xFF) != 1) && (!((*((s32 *) (((char *) (*__base_D_8007AFF8)) + 0x44))) & 0x400)))
  {
    var_v1 = 0;
    if ((u32)(arg1 & 0xFF) >= 2U)
    {
      u8 count = arg1 & 0xFF;
      u32 div = count * 100;
      var_v1 = ((u32)(u16)((s32) randomInt() % (s32) (div - 1))) / 100U;
    }
    temp_v0 = ((var_v1 & 0xFFFF) * 4) + arg0;
    func_8027206C(*((s16 *) (((char *) temp_v0) + 0)), *((s16 *) (((char *) temp_v0) + 2)));
    setPlayerState(9);
  }
}

