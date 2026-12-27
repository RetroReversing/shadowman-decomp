extern unsigned char fallbackModelSlot;
volatile long pointInZoneBox(f32, f32, f32, s32);
s32 modelSlotRequest();
extern void *activeSkin;
extern s32 activeModelBank;
extern unsigned char levelTarget[];
/* For each zone of the active skin whose flag is clear and whose box contains (x, y, z), requests the zone's model if it differs from the current one and sets the level target's zone byte. */ void checkZoneModelTriggers(f32 x, f32 y, f32 z)
{
  char *zone;
  s16 modelId;
  s32 zoneCount;
  s32 zoneIndex;
  zoneCount = *((s16 *) (((char *) activeSkin) + 0x22));
  zone = *((s16 **) (((char *) activeSkin) + 0xC));
  zoneIndex = 0;
  if (zoneCount > 0)
  {
    do
    {
      if (((*((s16 *) zone)) == 0) && (pointInZoneBox(x, y, z, zone + 4) != 0))
      {
        modelId = *((s16 *) (zone + 2));
        if ((*((s32 *) (((char *) activeSkin) + 0))) != modelId)
        {
          modelSlotRequest(activeModelBank, modelId, 1);
          levelTarget[0x71] = *((u8 *) (zone + 3));
        }
      }
      zone += 0x1C;
      zoneIndex += 1;
    }
    while (zoneIndex < zoneCount);
  }
}
