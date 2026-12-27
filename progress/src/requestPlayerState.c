s32 setPlayerState(s32);
extern void *gPlayerActor;
inline static s16 subStateFlags(void *sub)
{
  return *((s16 *) (((char *) sub) + 0x1C));
}

/* Asks for the player to change to state. Accepted when the player has no sub-state, or when its flags have bit 2 set (the change is then applied); returns 0 if that sub-state is busy. */
s32 requestPlayerState(s32 state)
{
  void *subState;
  subState = *((void **) (((char *) gPlayerActor) + 0x10C));
  if (subState != NULL)
  {
    if (subStateFlags(subState) & 2)
    {
      setPlayerState(state & 0xFF);
      goto accepted;
    }
  }
  else
  {
    accepted:
    return 1;

  }
  return 0;
}
