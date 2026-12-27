s32 func_8010F290(void *, s32);
s32 alEvtqNextEvent(void *, void *);
s32 alEvtqPostEvent(void *, s16 *, s32);
/* Runs the sequence player's event queue until an event gives a nonzero delay, then adds it to the player's elapsed time and returns it. */ s32 runSeqPlayerEvents(void *seqPlayer)
{
  struct { s16 frame; volatile s32 pad[3]; } a;
  s32 delay;
  s16 *event;
  for (;;)
  {
    u8 *p = (u8 *) seqPlayer;
    event = (s16 *) (p + 0x28);
    if ((*event) == 5)
    {
      a.frame = 5;
      alEvtqPostEvent(p + 0x14, &a.frame, *((s32 *) (p + 0x48)));
    }
    else
    {
      func_8010F290(seqPlayer, (s32) (p + 0x28));
    }
    delay = alEvtqNextEvent(p + 0x14, p + 0x28);
    *((s32 *) (p + 0x4C)) = delay;
    if (*((s32 *) (p + 0x4C)) != 0)
    {
      *((s32 *) (p + 0x50)) += *((s32 *) (p + 0x4C));
      return *((s32 *) (p + 0x4C));
    }
  }
}
