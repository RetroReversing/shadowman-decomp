extern u8 resetRecord[];
extern u8 pendingLevel[];
extern u8 gTrackedObjects[];
extern u8 D_80030610[];
extern u16 D_202520[][15];
extern u16 gCurrentRecord[];
extern u8 pendingSpawn[];
extern u8 D_80075B14[];
extern u8 gFragmentImpacts[];
extern u8 spiritTextLogBits[];
extern u8 trackedSlots[];
extern u8 gPointResults[];
extern u8 trackedTypeCounts[];
extern u8 gSoundRequestMirror[];
extern s32 D_80075B10;
extern s32 D_80072D10;
extern s32 activeAimTarget;
extern s8 D_8004DF48;
extern s32 D_8007E068;
extern int D_8007E06C;
extern s32 D_8007E070;
extern f32 D_8004DF10[2];
extern u32 checksumBytes(u8 *, u32);
extern void setStatusMessage(void *, s32);
extern void *memcpy(void *, const void *, unsigned int);
/* Loads a save buffer: checks the checksum and version, copies the header, settings, slots, items and flags into game state, and reports any error via the notify path. */ void loadSaveFile(void *arg0, u8 *saveData)
{
  u8 header[7];
  u32 checksum;
  u8 optionBits;
  u8 *flagsRecord;
  u8 *slotRecord;
  u8 *itemRecord;
  u8 *settings;
  u8 *hwState;
  u16 *memcpyDest;
  s32 i;
  u32 j;
  s32 errorCode;
  f32 volumeA;
  f32 volumeB;
  memcpy(&checksum, saveData + 0x48D3, 4);
  if (checksum != checksumBytes(saveData, 0x48D3))
  {
    errorCode = D_8007E06C;
    goto notify;
  }
  {
    s32 version = *((s32 *) saveData);
    saveData += 4;
    if (version != 0x11)
    {
      errorCode = D_8007E070;
      goto notify;
    }
  }
  memcpy(header, saveData, 7);
  saveData += 7;
  i = 0;
  flagsRecord = gTrackedObjects;
  hwState = resetRecord;
  settings = pendingLevel;
  memcpyDest = gCurrentRecord;
  *((s16 *) (hwState + 8)) = header[0];
  D_80075B10 = header[1];
  optionBits = header[2];
  settings[0xC] = optionBits >> 7;
  settings[0xD] = (optionBits >> 6) & 1;
  hwState[0xA] = header[6];
  volumeA = header[3] * 0.01f;
  volumeB = header[4] * 0.01f;
  memcpy(memcpyDest, D_202520[hwState[0xA]], 30);
  D_8004DF10[0] = volumeA;
  D_8004DF10[1] = volumeB;
  do
  {
    flagsRecord[(i * 32) + 3] &= 7;
    if ((saveData[i / 8] >> (i % 8)) & 1)
    {
      flagsRecord[(i * 32) + 3] |= 8;
    }
    else
    {
      flagsRecord[(i * 32) + 3] |= 0;
    }
    i++;
  }
  while (i < 0x1E);
  saveData += 4;
  memcpy(gPointResults, saveData, 12);
  saveData += 12;
  memcpy(trackedTypeCounts, saveData, 3);
  saveData += 3;
  i = 0;
  slotRecord = D_80030610;
  do
  {
    slotRecord[1] = *saveData;
    saveData++;
    i++;
    do
    {
      slotRecord += 2;
    }
    while (0);
  }
  while (((u32) i) < 0x10);
  memcpy(pendingSpawn, saveData, 0x34);
  saveData += 0x34;
  memcpy(D_80075B14, saveData, 0x28);
  saveData += 0x28;
  i = 0;
  itemRecord = gFragmentImpacts;
  do
  {
    memcpy(itemRecord, saveData, 9);
    saveData += 9;
    i++;
    itemRecord += 10;
  }
  while (i < 0x800);
  memcpy(spiritTextLogBits, saveData, 0x11);
  saveData += 0x11;
  memcpy(trackedSlots, saveData, 0x10);
  memcpy(gSoundRequestMirror, saveData + 0x10, 8);
  D_8004DF48 = 1;
  D_80072D10 = 0;
  do
  {
    errorCode = D_8007E068;
  }
  while (0);
  activeAimTarget = 0;
  if (errorCode != 0)
  {
    notify:
    setStatusMessage(arg0, errorCode);

  }
}

