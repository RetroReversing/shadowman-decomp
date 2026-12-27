s32 loadBlobResource(s16, void *);
extern char splashState[];
/* Refreshes splash slot slotIndex (12-byte entries): a valid resource id is loaded now; otherwise a loaded slot is cleared and an empty one is loaded. */ void refreshSplashSlot(s32 slotIndex)
{
  char *splashSlots = splashState;
  s32 *slot = (s32 *) (splashSlots + (slotIndex * 12));
  s16 resourceId = *((s16 *) (((char *) slot) + 10));
  if (resourceId != (-1))
  {
 do { slot[1] = loadBlobResource(resourceId, slot); *((u8 *) (((char *) slot) + 8)) = 1; return; } while (0);
  }
  if ((*slot) == 0)
  {
    slot[1] = loadBlobResource(resourceId, slot);
    *((u8 *) (((char *) slot) + 8)) = 1;
  }
  else
  {
    *slot = 0;
    slot[1] = 0;
  }
}
