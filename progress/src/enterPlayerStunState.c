s32 randomInt(void);
void pushPlayerContext(void);
void popPlayerContext(void);
void stopPlayerEffect(s32, s32, void *, ...);
extern void *gPlayerActor;

/* Puts the player into its stun state: sets the stun timer (0x9E) to 96 frames, flags
 * the stun (0x90, 0x92), picks random timers for two effects, then clears the flag and
 * effect for the player's current state (0x38) 1 to 3. */
void enterPlayerStunState(void) {
  pushPlayerContext();
  *(s16 *)((s8 *)gPlayerActor + 0x9E) = 0x60;
  *(s16 *)((s8 *)gPlayerActor + 0x90) = 1;
  *(s16 *)((s8 *)gPlayerActor + 0x92) = 1;
  *(s16 *)((s8 *)gPlayerActor + 0x96) = (s16) ((randomInt() & 3) + 1);
  *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) | 0x22088;
  *(s32 *)((s8 *)gPlayerActor + 0x48) = *(s32 *)((s8 *)gPlayerActor + 0x48) | 0x10;
  stopPlayerEffect(3, 0x4B, gPlayerActor);
  *(s16 *)((s8 *)gPlayerActor + 0x96) = (s16) ((randomInt() & 3) + 2);
  if (*(u8 *)((s8 *)gPlayerActor + 0x38) == 1)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    stopPlayerEffect(8, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  if ((*(u8 *)((s8 *)gPlayerActor + 0x38)) == 2)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    stopPlayerEffect(9, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  if ((*(u8 *)((s8 *)gPlayerActor + 0x38)) == 3)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    stopPlayerEffect(9, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  popPlayerContext();
}
