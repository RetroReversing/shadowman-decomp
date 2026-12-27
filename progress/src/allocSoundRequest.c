extern s32 gSoundRequestPool;
/* Returns the first free entry in the 32-slot sound request pool (free when its +4 word is zero), or NULL if all are busy. */ s32 *allocSoundRequest(void)
{
  s32 *request;
  s32 slotsChecked;
  request = &gSoundRequestPool;
  slotsChecked = 0;
  for (;;)
  {
    slotsChecked += 1;
    if ((*((s32 *) (((char *) request) + 4))) == 0)
    {
      return request;
    }
    request += 5;
    if (slotsChecked >= 0x20)
    {
      return NULL;
    }
 do { continue; break; } while (0);
  }

}
