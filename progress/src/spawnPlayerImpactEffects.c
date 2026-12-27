void transformPointByMatrix(s32, s32, s32 *, s32 *, f32, f32, s32);
void spawnSurfaceEffect(f32, s32, s32, s32);
void spawnSparkParticleBurst(s32 *, s32 *);
extern s32 gWeaponTable;
extern s32 D_80033A00;
extern s32 D_80033A1C;
extern s32 gPlayerMotion;
extern s32 stepperSoundOrigin;
extern s32 matrixBank;
extern u8 *gPlayerActor;
/* Spawns a spark burst and a surface effect at the player's feet, and charges the player's weapon-linked counter for the effect. */ void spawnPlayerImpactEffects(void)
{
  s32 burstPoint[4];
  s32 *burstPointPtr;
  f32 effectScale;
  f32 scaledCost;
  u8 *weaponEntry;
  u8 *weaponTableBase;
  burstPointPtr = burstPoint;
  transformPointByMatrix(matrixBank, D_80033A00, &D_80033A1C, burstPointPtr, *((f32 *) 0x214D88), *((f32 *) 0x214D8C), 0);
  spawnSparkParticleBurst(&stepperSoundOrigin, burstPointPtr);
  weaponTableBase = (u8 *) (&gWeaponTable);
  weaponEntry = (u8 *) ((gPlayerActor[0x40] * 0x6C) + weaponTableBase);
  effectScale = (f32) (weaponEntry[0x24] * 0x64);
  scaledCost = (effectScale * (*((f32 *) (weaponEntry + 0x34)))) * (*((f32 *) 0x214D90));
  gPlayerActor[0x41] = (unsigned short) ((u8) (gPlayerActor[0x41] + (((s32) scaledCost) / 100)));
  spawnSurfaceEffect(effectScale, gPlayerMotion + 0x24, 4, -1);
}
