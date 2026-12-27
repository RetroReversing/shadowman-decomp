s32 randomInt();
f32 sweepPlayerDropSegment(f32, u8);
extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *gPlayerActor;

/* Counts down the player's aim re-pick timer; when it expires, picks a new aim target value (and a new random interval) from the aim geometry, then copies that target into the motion state. */
void updatePlayerAimTimer(void)
{
  s16 timer;
  f32 threshold;
  f32 aimResult;
  timer = *((u16 *) (((char *) gPlayerActor) + 0xa4));
  *((u16 *) (((char *) gPlayerActor) + 0xa4)) = timer - 1;
  if (((s16) timer) < 0)
  {
    threshold = *((f32 *) 0x2146c0);
    aimResult = sweepPlayerDropSegment(threshold, *((u8 *) (((char *) gPlayerActor) + 0x3b)));
    if ((aimResult != (*((f32 *) 0x2146c4))) && (aimResult < threshold))
    {
      *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146c8);
      *((u16 *) (((char *) gPlayerActor) + 0xa4)) = (randomInt() % 20) + 0x14;
    }
    else
    {
      *((u16 *) (((char *) gPlayerActor) + 0xa4)) = (randomInt() % 20) + 0x14;
      if ((*((f32 *) (((char *) gPlayerMotion) + 0x28))) > D_80075590)
      {
        *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146cc);
      }
      else
      {
        *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146d0);
      }
    }
  }
  *((f32 *) (((char *) gPlayerMotion) + 0x10)) = *((f32 *) (((char *) gPlayerActor) + 0xbc));
}
