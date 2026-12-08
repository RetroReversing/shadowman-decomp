extern u8 D_8000031C[];
extern u8 D_80000325;
extern u8 D_80075B13;
extern u8 D_80074BB3;
extern u8 D_8007DB78[];
extern u8 D_80030630[];
extern u8 D_80030610[];
extern u8 D_80075F20[];
extern u8 D_80075B14[];
extern u8 D_80075F80[];
extern u8 D_80075F68[];
extern u8 D_80075F58[];
extern u8 D_8004EC20[];
extern u8 D_80074C48[];
extern u8 D_8004E050[];
extern u8 D_8005901C[];
extern u8 D_80046380[];
extern u8 D_8007DC30[];
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E064;
extern f32 D_8004DF10[2];
extern u8 *func_8021E320(s32);
extern u32 func_801049E4(u8 *, u32);
extern s32 func_80116EB0(void *, void *, s32);
extern s32 func_80116D80(void *, s32 *, s32);
extern u32 func_802D9EC4(s32);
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
extern SaveRequest D_8007DC10;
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
inline static u32 save_byte_from_float(f32 value, f32 limit)
{
  if (!(limit <= value))
  {
    return (s32) value;
  }
  return ((s32) (value - limit)) | 0x80000000U;
}

void func_802D85E8(s32 arg0)
{
  SaveHeader header;
  volatile unsigned int checksum;
  volatile unsigned int message;
  u8 *buffer;
  u8 *out;
  u8 *flagsRecord;
  u8 *slotRecord;
  u8 *itemRecord;
  u8 *settings;
  volatile unsigned char headerByte0;
  u32 j;
  s32 i;
  s32 result;
  D_80075F20[0] = D_80074BB3;
  buffer = func_8021E320(0x4900);
  out = buffer + 4;
  *((s32 *) buffer) = 0x11;
  headerByte0 = D_80000325;
  header.bytes[1] = D_80075B13;
  header.bytes[0] = headerByte0;
  settings = D_8007DB78;
  header.bits.enabledA = settings[0xC] != 0;
  header.bits.enabledB = settings[0xD] != 0;
  header.bytes[3] = save_byte_from_float(D_8004DF10[0] * (*((f32 *) 0x2D6DA0)), *((f32 *) 0x2D6DA4));
  header.bytes[4] = save_byte_from_float(D_8004DF10[1] * (*((f32 *) 0x2D6DA8)), *((f32 *) 0x2D6DAC));
  header.bytes[5] = D_8000031C[7];
  header.bytes[6] = D_8000031C[0xA];
  memcpy(out, header.bytes, 7);
  out += 7;
  flagsRecord = D_80030630;
  i = 0;
  do
  {
    if (0x38 & flagsRecord[(i * 32) + 3])
    {
      out[i / 8] |= 1 << (i % 8);
    }
    else
    {
      out[i / 8] &= ~(1 << (i % 8));
    }
    i++;
  }
  while (i < 0x1E);
  out += 4;
  memcpy(out, D_8004EC20, 12);
  out += 12;
  memcpy(out, D_80074C48, 3);
  out += 3;
  slotRecord = D_80030610;
  j = 0;
  do
  {
    *out = slotRecord[(j * 2) + 1];
    j++;
    out++;
  }
  while (j < 0x10);
  memcpy(out, D_80075F20, 0x34);
  out += 0x34;
  memcpy(out, D_80075B14, 0x28);
  out += 0x28;
  itemRecord = D_80075F80;
  i = 0;
  do
  {
    memcpy(out, itemRecord, 9);
    out = out + 9;
    i++;
    itemRecord += 10;
  }
  while (i < 0x800);
  memcpy(out, D_80075F68, 0x11);
  out += 0x11;
  memcpy(out, D_80075F58, 0x10);
  memcpy(out + 0x10, D_8004E050, 8);
  checksum = func_801049E4(buffer, 0x48D3);
  memcpy(buffer + 0x48D3, &checksum, 4);
  D_8007DC10.command = 6;
  D_8007DC10.flag = 1;
  D_8007DC10.offset = 0;
  D_8007DC10.size = 0x4900;
  D_8007DC10.buffer = buffer;
  func_80116EB0(D_8005901C, D_80046380, 1);
  func_80116D80(D_8007DC30, &message, 1);
  switch (func_802D9EC4(message))
  {
    case 2:
      result = D_8007E03C;
      break;

    case 3:
      result = D_8007E050;
      break;

    case 4:
      result = D_8007E064;
      break;

    default:
      result = *((volatile s32 *) (((((((0x8007E060 & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF));
      break;

  }

  func_802295C0(arg0, result);
}

