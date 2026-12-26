extern u8 D_8000031C[];
extern u8 D_80000325;
extern u8 D_80075B13;
extern u8 D_80074BB3;
extern u8 pendingLevel[];
extern u8 D_80030630[];
extern u8 D_80030610[];
extern u8 pendingSpawn[];
extern u8 D_80075B14[];
extern u8 D_80075F80[];
extern u8 D_80075F68[];
extern u8 D_80075F58[];
extern u8 D_8004EC20[];
extern u8 D_80074C48[];
extern u8 D_8004E050[];
extern u8 D_8005901C[];
extern u8 D_80046380[];
extern u8 gMenuState[];
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E064;
extern f32 D_8004DF10[2];
extern u8 *allocVertexScratch(s32);
extern u32 func_801049E4(u8 *, u32);
extern s32 func_80116EB0(void *, void *, s32);
extern s32 osRecvMesg(void *, s32 *, s32);
extern u32 mapSaveStatus(s32);
extern s32 func_802295C0(s32, s32);
extern void *memcpy(void *, const void *, unsigned int);
typedef struct 
{
  s32 command;
  u8 pad04[2];
  s16 flag;
  s32 size;
  s32 offset;
  u8 pad10[4];
  u8 *buffer;
} SaveRequest;
extern SaveRequest saveRequest;
typedef union 
{
  u8 bytes[7];
  struct 
  {
    u32 : 16;
    u32 enabledA : 1;
    u32 enabledB : 1;
    u32 : 14;
  } bits;
} SaveHeader;
extern s32 D_8007E060;

/* Builds the 0x4900-byte save image (header, flags, slots, items, settings), adds a checksum, sends it through saveRequest, then calls the callback chosen by the save status. */ void writeSaveFile(s32 owner)
{
  SaveHeader header;
  u32 checksum;
  u32 status;
  u8 *saveImage;
  u8 *cursor;
  u8 *flagsSrc;
  u8 *slotSrc;
  u8 *itemSrc;
  u8 *settingsSrc;
  unsigned char unusedByte;
  u32 idx;
  s32 i;

  pendingSpawn[0] = D_80074BB3;
  saveImage = allocVertexScratch(0x4900);
  cursor = saveImage + 4;
  *((s32 *) saveImage) = 0x11;
  header.bytes[0] = (D_80000325);
  header.bytes[1] = D_80075B13;
  settingsSrc = pendingLevel;
  header.bits.enabledA = settingsSrc[0xC] != 0;
  header.bits.enabledB = settingsSrc[0xD] != 0;
  header.bytes[3] = D_8004DF10[0] * 100.0f;
  header.bytes[4] = D_8004DF10[1] * 100.0f;
  header.bytes[5] = D_8000031C[7];
  header.bytes[6] = D_8000031C[0xA];
  memcpy(cursor, header.bytes, 7);
  cursor += 7;
  flagsSrc = D_80030630;
  i = 0;
  do
  {
    if (0x38 & flagsSrc[(i * 32) + 3])
    {
      cursor[i / 8] |= 1 << (i % 8);
    }
    else
    {
      cursor[i / 8] &= ~(1 << (i % 8));
    }
    i++;
  }
  while (i < 0x1E);
  cursor += 4;
  memcpy(cursor, D_8004EC20, 12);
  cursor += 12;
  memcpy(cursor, D_80074C48, 3);
  cursor += 3;
  slotSrc = D_80030610;
  idx = 0;
  do
  {
    *cursor = slotSrc[(idx * 2) + 1];
    idx++;
    cursor++;
  }
  while (idx < 0x10);
  memcpy(cursor, pendingSpawn, 0x34);
  cursor += 0x34;
  memcpy(cursor, D_80075B14, 0x28);
  cursor += 0x28;
  i = 0;
  do
  {
    memcpy(cursor, ((char *) (D_80075F80) + i * 10), 9);
    cursor = cursor + 9;
    i++;
  }
  while (i < 0x800);
  memcpy(cursor, D_80075F68, 0x11);
  cursor += 0x11;
  memcpy(cursor, D_80075F58, 0x10);
  memcpy(cursor + 0x10, D_8004E050, 8);
  checksum = func_801049E4(saveImage, 0x48D3);
  memcpy(saveImage + 0x48D3, &checksum, 4);
  saveRequest.command = 6;
  saveRequest.flag = 1;
  saveRequest.offset = 0;
  saveRequest.size = 0x4900;
  saveRequest.buffer = saveImage;
  func_80116EB0(D_8005901C, D_80046380, 1);
  osRecvMesg(gMenuState, &status, 1);
  switch (mapSaveStatus(status))
  {
    case 2:
      idx = D_8007E03C;
      break;

    case 3:
      idx = D_8007E050;
      break;

    case 4:
      idx = D_8007E064;
      break;

    default:
      idx = D_8007E060;
      break;

  }

  func_802295C0(owner, idx);
}
