extern s32 updateLensFlare();
extern s32 activeTeam;
extern char D_80036BE8[];
extern s32 activeZoneIds[];
extern void *activeParticleList[];
extern s32 gLensFlareCount;
extern u8 pendingLevel[];

/* Returns 1 when the zone id is the active team, or is in the list of active zones (-1 ids always pass). */
static inline s32 isZoneListed(s16 zoneId)
{
  s32 i;
  s32 found = 1;
  if (zoneId != -1 && zoneId != activeTeam)
  {
    found = 0;
    for (i = 0; activeZoneIds[i] != -1; )
    {
      if (activeZoneIds[i++] == zoneId)
      {
        found = 1;
        break;
      }
    }
  }
  return found;
}

/* Walks the active particle list and updates each lens flare that is in a listed zone and not blocked by the pending level flags. */
void updateLensFlares(void)
{
  char *particle;
  char *next;
  particle = activeParticleList[0];
  gLensFlareCount = 0;
  while (particle != NULL)
  {
    next = *(char **)(particle + 0x3C);
    if (*(void **)(particle + 0x48) != 0 && *(void **)(particle + 0x48) == D_80036BE8)
    {
      if (isZoneListed(*(s16 *)(particle + 0x70)) == 1 && pendingLevel[0x23] == 0 && pendingLevel[0xB] == 0)
      {
        updateLensFlare(particle);
      }
    }
    particle = next;
  }
}
