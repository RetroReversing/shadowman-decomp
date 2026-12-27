extern s32 gFragTimeSteps[];
extern s32 cutsceneFlags[];

/* Counts the cutscene's timed wait down by the fragment time step; when it runs out, clears the wait's active flag at index 2. */
void tickCutsceneTimer(void)
{
  s32 *flags = cutsceneFlags;
  s32 *timerBase = flags - 0xD2;
  if (flags[2] == 1)
  {
    s32 timer = timerBase[0xDD];
    timer -= gFragTimeSteps[1];
 do { timerBase[0xDD] = timer; } while (0);
    if (timer < 0)
    {
      flags[2] = 0;
    }
  }
}
