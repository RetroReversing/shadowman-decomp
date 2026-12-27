unsigned int randomInt();
s32 updatePlayerAim();
s32 setPlayerState();
s32 stopPlayerEffect();
s32 func_802748B4();
extern char gWeaponTable[];
extern void *gPlayerActor;

/* Starts one strike of the player's current weapon: picks a random variant from the effect table (pairs of s16 ids) when there are several, stops its effect and sets the player to state 9. Falls back to state 2 when the player is in a special animation. */
void startPlayerStrike(s32 effectTable, s32 variantCount)
{
  void **__base_D_8007AFF8 = &gPlayerActor;
  u16 variant;
  void *effect;
  if ((*((s16 *) (((char *) (*__base_D_8007AFF8)) + 0x20))) != (-1))
  {
    setPlayerState(2);
    return;
  }
  *((s8 *) (((char *) (*__base_D_8007AFF8)) + 0x54)) = 0xA;
  if (((updatePlayerAim(2, ((struct { char pad[0x10]; s32 value; char rest[0x58]; } *)gWeaponTable)[(*(u8 *)((char *)*__base_D_8007AFF8 + 0x40))].value) & 0xFF) != 1) && (!((*((s32 *) (((char *) (*__base_D_8007AFF8)) + 0x44))) & 0x400)))
  {
    variant = 0;
    if ((u32)(variantCount & 0xFF) >= 2U)
    {
      u8 count = variantCount & 0xFF;
      u32 div = count * 100;
      variant = ((u32)(u16)((s32) randomInt() % (s32) (div - 1))) / 100U;
    }
    effect = ((variant & 0xFFFF) * 4) + effectTable;
    stopPlayerEffect(*((s16 *) (((char *) effect) + 0)), *((s16 *) (((char *) effect) + 2)));
    setPlayerState(9);
  }
}
