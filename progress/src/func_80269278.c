extern s32 randomInt();
extern s32 frameBufferIndex;
extern char D_800756A0[];
void func_80269278(void)
{
  s32 r = randomInt();
  s32 v = ((r % 128) + 0x80) << 8;
  char *base = D_800756A0;
  s32 off = frameBufferIndex << 9;
  s32 temp;
  s16 *p = (s16 *) (base + off);
  p[0x1F] = ((((r % 128) + 0x80) << 8) & (~0x7FF)) | 0x319;
}

