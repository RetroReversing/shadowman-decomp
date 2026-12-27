f32 headingBetween(f32 *, void *);
f32 angleDistance(f32, f32);
extern u8 gWeaponTable[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;
/* Points the player's heading at its target, then sets the turn direction and rate in the actor's record. */ void updatePlayerHeading(void)
{
  f32 targetPos[3];
  f32 curAngle;
  f32 angleDelta;
  f32 turnRate;
  f32 headingF;
  unsigned short heading;
  f32 zero = 0.0f;
  turnRate = *((f32 *) 0x214468);
  targetPos[0] = *((f32 *) (gPlayerActor + 0x70));
  targetPos[1] = *((f32 *) (gPlayerActor + 0x74));
  targetPos[2] = *((f32 *) (gPlayerActor + 0x78));
  heading = (s32) headingBetween(targetPos, gPlayerMotion + 0x24);
  headingF = (f32) (heading & 0xFFFF);
  curAngle = *((f32 *) (gPlayerMotion + 0x1C));
  angleDelta = curAngle - headingF;
  *((s16 *) (gPlayerActor + 0x2C)) = (s16) heading;
  if (angleDelta > zero)
  {
    turnRate = *((f32 *) 0x21446C);
  }
  if ((*((f32 *) 0x214470)) < angleDistance(curAngle, headingF))
  {
    turnRate = *((f32 *) 0x214470);
    if (angleDelta > zero)
    {
      turnRate = *((f32 *) 0x214474);
    }
  }
  *((u8 *) (gPlayerActor + 0x5C)) = gWeaponTable[((*((u8 *) (gPlayerActor + 0x40))) * 0x6C) + 0xD];
  if ((curAngle - ((f32) (heading & 0xFFFF))) < turnRate)
  {
    *((u8 *) (gPlayerActor + 0x5C)) = -gWeaponTable[((*((u8 *) (gPlayerActor + 0x40))) * 0x6C) + 0xD];
  }
}
