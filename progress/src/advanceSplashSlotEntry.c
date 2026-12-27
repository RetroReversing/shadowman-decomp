s32 releaseBlobSlot(s16);
extern s32 splashState;
extern volatile short D_80045C54[];

/* Releases the blob slot the splash state currently holds (at +0x1A2), then makes the slot for this entry's index current. Returns the next 12-byte entry. */
void *advanceSplashSlotEntry(void *entry)
{
  s32 *base;
  base = &splashState;
  releaseBlobSlot(*((s16 *) (((char *) base) + 0x1A2)));
  *((s16 *) (((char *) base) + 0x1A2)) = (s16) D_80045C54[*((s32 *) (((char *) entry) + 4))];
  return entry + 0xC;
}
