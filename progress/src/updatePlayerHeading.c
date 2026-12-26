f32 func_80236880(f32 *, void *);
f32 func_802712B0(f32, f32);
extern u8 gWeaponTable[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;
void updatePlayerHeading(void)
{
  f32 sp10[3];
  f32 temp_fs0;
  f32 temp_fs0f;
  f32 var_fs1;
  f32 temp_fa1;
  unsigned short temp_fv1;
  f32 zero = 0.0f;
  var_fs1 = *((f32 *) 0x214468);
  sp10[0] = *((f32 *) (gPlayerActor + 0x70));
  sp10[1] = *((f32 *) (gPlayerActor + 0x74));
  sp10[2] = *((f32 *) (gPlayerActor + 0x78));
  temp_fv1 = (s32) func_80236880(sp10, gPlayerMotion + 0x24);
  temp_fa1 = (f32) (temp_fv1 & 0xFFFF);
  temp_fs0 = *((f32 *) (gPlayerMotion + 0x1C));
  temp_fs0f = temp_fs0 - temp_fa1;
  *((s16 *) (gPlayerActor + 0x2C)) = (s16) temp_fv1;
  if (temp_fs0f > zero)
  {
    var_fs1 = *((f32 *) 0x21446C);
  }
  if ((*((f32 *) 0x214470)) < func_802712B0(temp_fs0, temp_fa1))
  {
    var_fs1 = *((f32 *) 0x214470);
    if (temp_fs0f > zero)
    {
      var_fs1 = *((f32 *) 0x214474);
    }
  }
  *((u8 *) (gPlayerActor + 0x5C)) = gWeaponTable[((*((u8 *) (gPlayerActor + 0x40))) * 0x6C) + 0xD];
  if ((temp_fs0 - ((f32) (temp_fv1 & 0xFFFF))) < var_fs1)
  {
    *((u8 *) (gPlayerActor + 0x5C)) = -gWeaponTable[((*((u8 *) (gPlayerActor + 0x40))) * 0x6C) + 0xD];
  }
}
