void transformPointByMatrix(s32, s32, s32 *, s32 *, f32, f32, s32);
void spawnSurfaceEffect(f32, s32, s32, s32);
void func_80298994(s32 *, s32 *);
extern s32 gWeaponTable;
extern s32 D_80033A00;
extern s32 D_80033A1C;
extern s32 gPlayerMotion;
extern s32 stepperSoundPos;
extern s32 D_8007AF84;
extern u8 *gPlayerActor;
void func_802841B4(void)
{
  s32 sp20[4];
  s32 *p;
  f32 temp_fa0;
  f32 temp_fv0f;
  u8 *temp_v1;
  u8 *temp;
  p = sp20;
  transformPointByMatrix(D_8007AF84, D_80033A00, &D_80033A1C, p, *((f32 *) 0x214D88), *((f32 *) 0x214D8C), 0);
  func_80298994(&stepperSoundPos, p);
  temp = (u8 *) (&gWeaponTable);
  temp_v1 = (u8 *) ((gPlayerActor[0x40] * 0x6C) + temp);
  temp_fa0 = (f32) (temp_v1[0x24] * 0x64);
  temp_fv0f = (temp_fa0 * (*((f32 *) (temp_v1 + 0x34)))) * (*((f32 *) 0x214D90));
  gPlayerActor[0x41] = (unsigned short) ((u8) (gPlayerActor[0x41] + (((s32) temp_fv0f) / 100)));
  spawnSurfaceEffect(temp_fa0, gPlayerMotion + 0x24, 4, -1);
}
