typedef struct { s32 w0; s32 w4; s16 h8; s16 h10; } Ent;
extern Ent splashState[];
extern s32 D_8007BAA0;
s32 requestBlobSlot(s16);
s32 refreshSplashSlot(s32, Ent *);
/* Returns the handle of splash entry index. An empty entry is loaded first. Index 0x2F returns the default handle D_8007BAA0. */ s32 effectGetHandle(s32 index)
{
  Ent *entries;
  Ent *entry;
  if (index == 0x2F)
  {
    return D_8007BAA0;
  }
  entries = splashState;
  entry = &entries[index];
  if (entry->w0 == 0)
  {
    refreshSplashSlot(index, entry);
  }
  else
  {
    requestBlobSlot(entry->h10);
  }
  return splashState[index].w0;
}
