extern void setSlotPlacement();
extern void requestKindEffect(s32, s32, s32);
extern void loadSlotEffectParams(s32, s32);
extern void dispatchSlotHandler(s32, s32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 D_25D6EC;
extern s32 D_25EB34;
extern s32 D_25FB40;
extern s8 gDrainFramesRequested;
extern s32 gInputPressed;
typedef struct { s32 a; s32 b; } Pair;
extern u8 slotObjects[];
extern s32 slotPhase;
extern s32 chosenLevelIndex;
extern Pair D_80044E84;
extern s16 D_80044E9A;
extern s32 *gSpeechScriptBase;
extern u8 levelSelectCol;
extern u8 levelSelectRow;
extern u8 levelSelectIndex;
extern s32 *D_80074C44;
extern s32 D_800752D0;
extern s32 activeCameraMode;
extern s32 animSlotIndices;
extern s32 levelTarget;
extern s8 D_80075F22;
extern u8 pendingLevel[];
typedef struct { u8 pad[2]; u8 flag; u8 rest[25]; } Ent;
extern Ent levelSelectEntries[];
/* Moves the level-select cursor on the d-pad (column, row, linear index) and, on a confirm press over an unlocked level, starts that level's load sequence. */ void updateLevelSelectMenu(void)
{
  if (gInputPressed & 4) {
    if (levelSelectCol != 0) { levelSelectCol -= 1; levelSelectIndex -= 1; }
    else { levelSelectCol = 3; levelSelectIndex += 3; }
  } else if (gInputPressed & 8) {
    if (levelSelectCol < 3U) { levelSelectCol += 1; levelSelectIndex += 1; }
    else { levelSelectCol = 0; levelSelectIndex -= 3; }
  }
  if (gInputPressed & 1) {
    if (levelSelectRow != 0) { levelSelectRow -= 1; levelSelectIndex -= 4; }
    else { levelSelectRow = 4; levelSelectIndex += 0x10; }
  } else if (gInputPressed & 2) {
    if (levelSelectRow < 4U) { levelSelectRow += 1; levelSelectIndex += 4; }
    else { levelSelectRow = 0; levelSelectIndex -= 0x10; }
  }
  if (gInputPressed & 0x700) {
    if (levelSelectIndex < 0x11U) {
      if (levelSelectEntries[levelSelectIndex].flag != 0) {
        chosenLevelIndex = levelSelectIndex;
        {
          u8 *p = slotObjects;
          D_80044E84.a = *(s32 *)(p + 4);
          D_80044E84.b = *(s32 *)(p + 0x14);
        }
        setSlotPlacement(-1, 1);
        requestKindEffect(-1, 1, 0);
        setSlotPlacement(-1, 0);
        requestKindEffect(-1, 0, 0);
        setSlotPlacement(0x1D, 1);
        requestKindEffect(0x1D, 1, 0);
        pendingLevel[0x23] = 1;
        D_80075F22 = 0;
        loadSlotEffectParams(1, 1);
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x87, 0xA, 0x28, 2);
        slotPhase = 4;
        D_800752D0 = 0;
        activeCameraMode = 0;
        slotPhase = 1;
        pendingLevel[0x20] = 1;
        D_80044E9A = 0;
        gInputPressed = 0;
        dispatchSlotHandler(4, -0x7530);
        D_80074C44 = &D_25D6EC;
        gDrainFramesRequested = 1;
        gSpeechScriptBase = &D_25FB40;
      }
    } else if (levelSelectIndex == 0x13) {
      D_80074C44 = &D_25EB34;
      gDrainFramesRequested = 1;
      gSpeechScriptBase = &D_25FB40;
    }
  }
}
