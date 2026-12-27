extern char soundSlotTable[];
/* Finds the first playing sound slot (state 1 or 6) whose key matches the request and marks it to stop; gives up after 16 slots. */ void stopSoundSlotByKey(s32 snd, void *msg)
{
  char *slot;
  s32 active;
  s32 slotsChecked;
  *((s32 *) (((char *) msg) + 4)) = 0;
  do { do { do { slot = soundSlotTable; } while (0); } while (0); } while (0);
  slotsChecked = 0;
  for (;;)
  {
    do
    {
      active = *((s32 *) (((char *) slot) + 0));
 do { if (active != 1) { if (active != 6) { slotsChecked += 1; goto block_7; } goto block_5; } block_5: slotsChecked += 1; } while (0);
      if ((*((u8 *) (((char *) slot) + 6))) == (*((u8 *) (((char *) msg) + 8))))
      {
        do { *((s32 *) (((char *) slot) + 0)) = 4; } while (0);
        return;
      }
      block_7:
      slot += 0xC;

    }
    while (0);
    if (slotsChecked >= 0x10)
    {
      return;
    }
    continue;
    break;
  }

}
