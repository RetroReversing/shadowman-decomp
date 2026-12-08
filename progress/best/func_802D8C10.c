extern u8 D_8000031C[];
extern u8 D_8007DB78[];
extern u8 D_80030630[];
extern u8 D_80030610[];
extern u16 D_202520[][15];
extern u16 D_8006A4D0[];
extern u8 D_80075F20[];
extern u8 D_80075B14[];
extern u8 D_80075F80[];
extern u8 D_80075F68[];
extern u8 D_80075F58[];
extern u8 D_8004EC20[];
extern u8 D_80074C48[];
extern u8 D_8004E050[];
extern s32 D_80075B10;
extern s32 D_80072D10;
extern s32 D_80072CAC;
extern s8 D_8004DF48;
extern s32 D_8007E068;
extern s32 D_8007E06C;
extern s32 D_8007E070;
extern f32 D_8004DF10[2];
extern u32 func_801049E4(u8 *, u32);
extern void func_802295C0(void *, s32);
extern void *memcpy(void *, const void *, unsigned int);
void func_802D8C10(void *arg0, u8 *buffer)
{
  u8 header[7];
  u32 checksum;
  u8 *flagsRecord;
  u8 *slotRecord;
  u8 *itemRecord;
  u8 *settings;
  u8 *hardware;
  u32 j;
  s32 i;
  s32 result;
  f32 scale;
  f32 volumeA;
  f32 volumeB;
  memcpy(&checksum, buffer + 0x48D3, 4);
  if (checksum != func_801049E4(buffer, 0x48D3))
  {
    result = D_8007E06C;
    goto notify;
  }
  {
    s32 version = *((s32 *) buffer);
    buffer += 4;
    if (version != 0x11)
    {
      result = D_8007E070;
      goto notify;
    }
  }
  memcpy(header, buffer, 7);
  buffer += 7;
  i = 0;
  flagsRecord = D_80030630;
  hardware = D_8000031C;
  settings = D_8007DB78;
  *((s16 *) (hardware + 8)) = header[0];
  D_80075B10 = header[1];
  scale = *((f32 *) 0x2D6DB0);
  settings[0xC] = header[2] >> 7;
  settings[0xD] = (header[2] >> 6) & 1;
  hardware[0xA] = header[6];
  volumeA = header[3] * scale;
  volumeB = header[4] * scale;
  memcpy(D_8006A4D0, D_202520[hardware[0xA]], 30);
  D_8004DF10[0] = volumeA;
  D_8004DF10[1] = volumeB;
  do
  {
    flagsRecord[i * 32 + 3] &= 7;
    if ((buffer[i / 8] >> (i % 8)) & 1)
    {
      flagsRecord[i * 32 + 3] |= 8;
    }
    else
    {
      flagsRecord[i * 32 + 3] |= 0;
    }
    i++;
    
  }
  while (i < 0x1E);
  buffer += 4;
  memcpy(D_8004EC20, buffer, 12);
  buffer += 12;
  memcpy(D_80074C48, buffer, 3);
  buffer += 3;
  slotRecord = D_80030610;
  j = 0;
  do
  {
    slotRecord[1] = *buffer;
    buffer++;
    j++;
 do { slotRecord += 2; } while (0);
  }
  while (j < 0x10);
  memcpy(D_80075F20, buffer, 0x34);
  buffer += 0x34;
  memcpy(D_80075B14, buffer, 0x28);
  buffer += 0x28;
  i = 0;
  itemRecord = D_80075F80;
  do
  {
    memcpy(itemRecord, buffer, 9);
    buffer += 9;
    i++;
    itemRecord += 10;
  }
  while (i < 0x800);
  memcpy(D_80075F68, buffer, 0x11);
  buffer += 0x11;
  memcpy(D_80075F58, buffer, 0x10);
  memcpy(D_8004E050, buffer + 0x10, 8);
  D_8004DF48 = 1;
  D_80072D10 = 0;
  do
  {
    result = D_8007E068;
  }
  while (0);
  D_80072CAC = 0;
  if (result != 0)
  {
    notify:
    func_802295C0(arg0, result);

  }
}
