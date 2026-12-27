s32 releaseBlobSlot();
s32 spawnSlotObject();
s32 releaseEntityObject();
s32 clearPendingSlotObject();
extern volatile long slotObjects[];
extern u16 slotBlobIds[];
extern char pendingLevel[];
inline static char *inline_fn(s32 arg0, int arg1, char *arg2)
{
  return (arg0 * arg1) + arg2;
}

/* Sets the object placed in a slot. placementId -1 clears the slot and its pending
   state; any other value releases the slot's current object and spawns the new one. */
void setSlotPlacement(s32 placementId, s32 slot)
{
  char *__base_pending;
  u16 *blobId;
  void *entry;
  void *obj;
  void *model;
  void *record;
  clearPendingSlotObject(slot);
  { u8 *bp = slotObjects; entry = bp + slot * 0x10; }
  obj = *((void **) (((char *) entry) + 0));
  if (obj != NULL)
  {
    model = *((void **) (((char *) (*((void **) (((char *) obj) + 8)))) + 0x64));
    if (model != NULL)
    {
      *((u16 *) (((char *) model) + 0x3C)) |= 4;
    }
    releaseEntityObject(*((void **) (((char *) entry) + 0)));
    *((void **) (((char *) entry) + 0)) = NULL;
    *((s32 *) (((char *) entry) + 8)) = 0;
    *((s32 *) (((char *) entry) + 4)) = -1;
  }
  if (placementId != (-1))
  {
    if (slotBlobIds[slot] != 0xFFFF)
    {
      releaseBlobSlot(slotBlobIds[slot]);
    }
    { u8 *bp = slotObjects; record = bp + slot * 0x10; }
    *((s32 *) (((char *) record) + 8)) = 1;
    *((s32 *) (((char *) record) + 4)) = placementId;
    spawnSlotObject(placementId, slot);
    return;
  }
  { u8 *bp = (u8 *) slotBlobIds; blobId = (u16 *) (bp + slot * 2); }
  if ((*blobId) != 0xFFFF)
  {
    if (1)
    {
      releaseBlobSlot((*blobId));
    }
  }
  *blobId = 0xFFFF;
  *((s32 *) (((char *) inline_fn(slot, 0x10, slotObjects)) + 4)) = placementId;
  __base_pending = pendingLevel;
  *((s32 *) (((char *) inline_fn(slot, 4, __base_pending)) + 0x30)) = placementId;
  *((s8 *) (((char *) (slot + __base_pending)) + 0x2C)) = 0;
}
