extern s32 segmentHitsSphere(s32, s32, f32, void *, f32);
extern void spawnSurfaceEffect(f32, s32, s32, s32);
extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 effectMatrices[];
extern char stepperSoundPos[];
extern u8 *gPlayerActor;
s32 func_8010E8F0(s32 arg0, s32 arg1, f32 arg2)
{
  f32 a2;
  f32 thr;
  u8 *base;
  u8 *p;
  s32 n;
  u8 pad[16];

  a2 = arg2;
  thr = *((f32 *) 0x1020DC);
  if (0)
  {
    pad[0] = 0;
  }
  if (segmentHitsSphere(arg0, arg1, a2, stepperSoundPos, thr) != 0)
  {
    base = effectMatrices;
    n = *((s16 *) (base + 0x3E));
    p = *((u8 **) (base + 0x40));
    if ((n--) != 0)
    {
      f32 y = thr;
      do {
      char *table = gWeaponTable;
      if (segmentHitsSphere(arg0, arg1, a2, p + 0x24, y) != 0)
      {
        s32 idx = gPlayerActor[0x40];
        s32 v = table[(idx * 0x6C) + 0x24];
        spawnSurfaceEffect((f32) (v * 100), gPlayerMotion + 0x24, 7, n + 0x16);
        return 1;
      }
      p += 0x40;
      } while ((n--) != 0);
    }
  }
  return 0;
}

