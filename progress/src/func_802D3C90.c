extern u8 pendingSpawn[2];
extern char D_21A15C[];
void func_802D3C90(s32 arg0)
{
  char *base = D_21A15C;
  char *p = base + (arg0 * 0x14);
  u8 a = p[3];
  p = (char *)(u32)p[7];
  pendingSpawn[0] = a;
 do { pendingSpawn[1] = (u8)(u32)p; } while (0);
}
