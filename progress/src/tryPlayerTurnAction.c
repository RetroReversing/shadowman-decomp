s32 setPlayerState(s32);
f32 playerTurnDelta(void);
s32 getLockOnTurnDelta();
extern s32 animSlotIndices;
extern void *gPlayerActor;
extern volatile unsigned char jtbl_213E60;

/* Counts down the player's post-action delay. Once it is clear, a turn input inside the window starts the action for state arg0 and sets a short delay. */
s32 tryPlayerTurnAction(s32 newState)
{
  void *player;
  f32 turnDelta;
  u16 flagsB;
  u16 flagsA;
  u8 stunTimer;
  u8 actionState;
  flagsB = 0;
  flagsA = 0;
  if ((*((s16 *) (((char *) (&animSlotIndices)) + 0))) != (-1))
  {
    flagsA = *((u16 *) (((char *) (((*((s16 *) (((char *) (&animSlotIndices)) + 0))) * 0x38) + (*((s32 *) (((char *) (&animSlotIndices)) + 0x30))))) + 4));
  }
  if ((*((s16 *) (((char *) (&animSlotIndices)) + 2))) != (-1))
  {
    flagsB = *((u16 *) (((char *) (((*((s16 *) (((char *) (&animSlotIndices)) + 2))) * 0x38) + (*((s32 *) (((char *) (&animSlotIndices)) + 0x30))))) + 4));
  }
  player = gPlayerActor;
  stunTimer = (u8) (*((s8 *) (((char *) player) + 0x52)));
  if ((*((s8 *) (((char *) gPlayerActor) + 0x52))) != 0)
  {
    player = gPlayerActor;
    *((s8 *) (((char *) player) + 0x52)) = (s8) (stunTimer - 1);
    return 0;
  }
  player = gPlayerActor;
  actionState = *((u8 *) (((char *) player) + 0x3B));
  if (actionState < 0x12U)
  {
    goto *((void *) (*((u32 *) ((actionState * 4) + (&jtbl_213E60)))));
  }
  if (!((flagsB & 2) || (flagsA & 2)))
  {
    return 0;
  }
  turnDelta = playerTurnDelta();
  if (((*((f32 *) 0x213EA8)) < turnDelta) && (turnDelta < (*((f32 *) 0x213EAC))))
  {
    getLockOnTurnDelta();
    player = gPlayerActor;
    *((s8 *) (((char *) player) + 0x52)) = 0x19;
    setPlayerState(newState & 0xFF);
    return 1;
  }
  return 0;
}
