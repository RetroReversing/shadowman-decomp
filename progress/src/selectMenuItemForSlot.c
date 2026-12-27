typedef struct { s16 unk0; u8 unk2; u8 flags; u8 pad[0x1C]; } Rec;
extern Rec gTrackedObjects[];
extern u8 gMenuCursorIndex;
extern u8 levelStateFlags;
extern u8 gDrainFramesRequested;
extern void *D_80074C44;
extern void *gSpeechScriptBase;
extern u8 D_0025FB78[];
extern u8 D_0025E928[];
extern u8 D_8002DB80[];
extern u8 D_8002DB90[];
extern u8 D_8002DBA0[];
extern u8 D_8002DBB0[];
extern s8 D_80074C3A[];
void loadMenuLevel(void *);
void releaseMenuTrackedObject(s32);
/* Handles the menu item under the cursor for a slot: runs the item's special action when it has one, otherwise records the cursor item for that slot and sets its mode flag. */ void selectMenuItemForSlot(s32 slot)
{
  Rec *items = gTrackedObjects;
  Rec *item = &items[gMenuCursorIndex];
  s32 slotMode;
  if (item->unk0 != -1)
  {
    if ((item->flags & 8) && (item->flags & levelStateFlags))
    {
      switch (item->unk0)
      {
        case 0: loadMenuLevel(D_8002DB80); return;
        case 22: loadMenuLevel(D_8002DB90); return;
        case 24: loadMenuLevel(D_8002DBA0); return;
        case 4: loadMenuLevel(D_8002DBB0); return;
        case 5: case 16: case 17: case 28: return;
        case 29:
          D_80074C44 = D_0025FB78;
          gDrainFramesRequested = 1;
          gSpeechScriptBase = D_0025E928;
          return;
      }
    }
    slotMode = 0x20;
    if (!slot) slotMode = 0x10;
    if (gTrackedObjects[gMenuCursorIndex].flags & 8)
    {
      releaseMenuTrackedObject(slot);
      if (gTrackedObjects[gMenuCursorIndex].flags & levelStateFlags)
      {
        D_80074C3A[slot] = gMenuCursorIndex;
        gTrackedObjects[gMenuCursorIndex].flags &= 0xF7;
        gTrackedObjects[gMenuCursorIndex].flags |= slotMode;
      }
      return;
    }
  }
  releaseMenuTrackedObject(slot);
}
