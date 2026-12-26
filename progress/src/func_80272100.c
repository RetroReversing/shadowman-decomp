s32 setPlayerState(s32);
extern void *gPlayerActor;
inline static s16 inline_fn(void *arg0)
{
  return *((s16 *) (((char *) arg0) + 0x1C));
}

s32 func_80272100(s32 arg0)
{
  void *temp_v0;
  temp_v0 = *((void **) (((char *) gPlayerActor) + 0x10C));
  if (temp_v0 != NULL)
  {
    if (inline_fn(temp_v0) & 2)
    {
      setPlayerState(arg0 & 0xFF);
      goto block_3;
    }
  }
  else
  {
    block_3:
    return 1;

  }
  return 0;
}

