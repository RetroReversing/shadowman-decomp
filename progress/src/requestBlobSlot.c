s32 loadBlobResource(s32 index, s32 data);
s32 addBlobRequester(void *entry, s32 value);
extern s32 frameCounter;
extern char gBlobSlots[];
inline static s32 inline_fn(char *arg0)
{
  return (s32) (arg0 + 8);
}

/* Requests blob slot index: loads the blob if it is not resident, otherwise stamps the slot with the frame and adds the requester. */ void requestBlobSlot(s16 index, s32 value)
{
  char *base = gBlobSlots;
  s32 offset = index * 0x28;
  char *entry = offset + base;
  if (!((*((u16 *) entry)) & 1))
  {
    loadBlobResource(index, offset + inline_fn(base));
    return;
  }
  *((s32 *) (entry + 4)) = frameCounter;
  addBlobRequester(entry, value);
}

