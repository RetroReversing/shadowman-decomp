typedef struct 
{
  s16 unk0;
  u8 pad[0x1E];
} Rec;
typedef struct 
{
  u8 pad0[8];
  s16 unk8;
  u8 padA[0x2A];
} Level;
typedef struct 
{
  u8 pad0[8];
  s16 unk8;
  s16 unkA;
} Unk75F58;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} Unk2DBD0;
extern Rec gTrackedObjects[];
extern s8 D_80074C3A[];
extern u8 gDrainFramesRequested;
extern s32 D_80074C44;
extern s32 gSpeechScriptBase;
extern s32 D_8002DBD4;
extern s32 D_8002DBE4;
extern s32 D_80074C3C;
extern Unk75F58 trackedSlots;
extern Level gLevelInfo[];
extern s32 currentLevel;
extern s16 D_80044E9A;
extern s32 gInputPressed;
extern Unk2DBD0 slotObjects[];
void requestGeometryClear(void);
void dispatchSlotHandler(s32, s32);
void setSlotPlacement(s32, s32);
void requestKindEffect(s32, s32, s32);
/* Resets per-level entry state: re-requests kind effects for the two entry slots whose kind changed, sets the slot marker from the level mode, and clears input and timers. */ void resetLevelEntryState(void)
{
    s32 *__base_D_80074C3C;
    Level *__base_D_209890;
  s32 levelMode;
  requestGeometryClear();
  gDrainFramesRequested = 1;
  gSpeechScriptBase = D_80074C44;
  dispatchSlotHandler(4, -0x7530);
  if (gTrackedObjects[D_80074C3A[0]].unk0 != D_8002DBD4)
  {
    if (D_80074C3A[0] == (-1))
    {
      setSlotPlacement(-1, 0);
      requestKindEffect(-1, 0, 0);
    }
    else
    {
      setSlotPlacement(gTrackedObjects[D_80074C3A[0]].unk0, 0);
      requestKindEffect(gTrackedObjects[D_80074C3A[0]].unk0, 0, 0);
    }
  }
  if (gTrackedObjects[D_80074C3A[1]].unk0 != D_8002DBE4)
  {
    if (D_80074C3A[1] == (-1))
    {
      setSlotPlacement(-1, 1);
      requestKindEffect(-1, 1, 0);
    }
    else
    {
      setSlotPlacement(gTrackedObjects[D_80074C3A[1]].unk0, 1);
      requestKindEffect(gTrackedObjects[D_80074C3A[1]].unk0, 1, 0);
    }
  }
  __base_D_80074C3C = &D_80074C3C;
  do { Unk75F58 *resetState;
  (*__base_D_80074C3C) = -1;
  resetState = &trackedSlots;
  __base_D_209890 = gLevelInfo;
  levelMode = (__base_D_209890 + currentLevel)->unk8;
  resetState->unk8 = -1;
  resetState->unkA = -1;
  if (levelMode == 0)
  {
    if (gTrackedObjects[D_80074C3A[0]].unk0 == 7)
    {
      (*__base_D_80074C3C) = 7;
    }
    if (gTrackedObjects[D_80074C3A[1]].unk0 == 7)
    {
      (*__base_D_80074C3C) = 7;
    }
  }
  else
  {
    if (gTrackedObjects[D_80074C3A[0]].unk0 == 0x19)
    {
      (*__base_D_80074C3C) = 0x19;
    }
    if (gTrackedObjects[D_80074C3A[1]].unk0 == 0x19)
    {
      (*__base_D_80074C3C) = 0x19;
    }
  } } while (0);
  (*(u16 *)&D_80044E9A) = 0;
  gInputPressed = 0;
  slotObjects[0].unkC = 0;
  slotObjects[1].unkC = 0;
}


