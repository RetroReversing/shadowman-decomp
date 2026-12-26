extern s32 updateLensFlare();
extern s32 activeTeam;
extern char D_80036BE8[];
extern s32 activeZoneIds[];
extern void *D_8007BAF4[];
extern s32 D_8007BB20;
extern u8 pendingLevel[];
static inline s32 isListed(s16 id)
{
  s32 i;
  s32 found = 1;
  if (id != -1 && id != activeTeam)
  {
    found = 0;
    for (i = 0; activeZoneIds[i] != -1; )
    {
      if (activeZoneIds[i++] == id)
      {
        found = 1;
        break;
      }
    }
  }
  return found;
}
void func_8029FC10(void)
{
  char *obj;
  char *next;
  obj = D_8007BAF4[0];
  D_8007BB20 = 0;
  while (obj != NULL)
  {
    next = *(char **)(obj + 0x3C);
    if (*(void **)(obj + 0x48) != 0 && *(void **)(obj + 0x48) == D_80036BE8)
    {
      if (isListed(*(s16 *)(obj + 0x70)) == 1 && pendingLevel[0x23] == 0 && pendingLevel[0xB] == 0)
      {
        updateLensFlare(obj);
      }
    }
    obj = next;
  }
}
