s32 spawnObjectFromDef(f32 *, f32 *, s32, s32, s32, s32);
s32 hashResourceName(s32 *);
s32 modelSlotRequest(s32, s16, s32);
extern s32 smokeringName1;
extern s32 smokeringName2;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s32 levelBlockA;
extern s8 levelTargetMode;

/* Spawns the object for one level block entry. The smoke rings in level 4 are
   skipped (returns 1). Returns 0 when the block slot is empty. */
s32 spawnLevelBlockObject(void *def, s32 index)
{
  f32 pos[3];
  f32 params[3];
  if ((*((s16 *) (((char *) ((index * 0x2C) + levelBlockA)) + 4))) == (-1))
  {
    return 0;
  }
  pos[0] = *((f32 *) (((char *) def) + 4));
  pos[1] = *((f32 *) (((char *) def) + 8));
  pos[2] = *((f32 *) (((char *) def) + 0xC));
  params[0] = (f32) (*((s32 *) (((char *) def) + 0x10)));
  params[1] = (f32) (*((s32 *) (((char *) def) + 0x14)));
  params[2] = 0;
  if (levelTargetMode == 0x17)
  {
    if ((currentLevel == 4) && ((hashResourceName(&smokeringName2) == (*((s32 *) (((char *) def) + 0x20)))) || (hashResourceName(&smokeringName1) == (*((s32 *) (((char *) def) + 0x20))))))
    {
      return 1;
    }
    goto block_8;
  }
  block_8:
  if (modelSlotRequest(activeModelBank, *((s16 *) (((char *) def) + 0x24)), 1) != 0)
  {
    spawnObjectFromDef(pos, params, index + 0x225, *((s32 *) (((char *) def) + 0x18)), *((s32 *) (((char *) def) + 0x1C)), levelBlockA + (index * 0x2C));
    return 1;
  }
}
