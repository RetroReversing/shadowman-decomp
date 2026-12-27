inline static int __repair_inline(s32 a, s32 b)
{
  return a > b;
}

extern float spriteScrollScale;
extern char effectSlotTable[];
extern s32 effectPoolCount;
/* Scrolls the Y position of every effect slot whose first byte is zero by a scaled amount. */ /* Scrolls the Y position of every active effect slot by a scaled amount; slots whose first byte is zero are skipped. */ void scrollEffectSlotsY(s32 scrollUnits)
{
  s32 slotIndex;
  char *slot;
  u16 *slotY;
  s32 scrollDelta;
  s32 poolCount;
  s32 limit;
  f32 scaledUnits;
  scaledUnits = (f32) (((s32) (scrollUnits << 0x10)) >> 0xF);
  scrollDelta = (s32) (scaledUnits * spriteScrollScale);
  poolCount = effectPoolCount;
  slot = effectSlotTable;
  slotIndex = 0;
  if (__repair_inline(poolCount, 0))
  {
    limit = poolCount;
    slotY = (u16 *) (effectSlotTable + 6);
    do
    {
      {
        s32 __repair_value;
        __repair_value = slotIndex + 1; slotIndex = __repair_value;
      }
      if ((*slot) == 0)
      {
        *slotY = (u16) ((*slotY) - scrollDelta);
      }
      slotY = (u16 *) (((char *) slotY) + 0x18);
      slot += 0x18;
    }
    while (slotIndex < limit);
  }
}

