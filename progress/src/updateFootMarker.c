typedef struct 
{
  int x;
  int y;
  int z;
} V3;
extern char *gPlayerActor;
extern char *gFootMarker;
int spawnSurfaceEffectOnHit(V3 *, void *, f32);
void transformPointByMatrix(int, int, V3 *, V3 *);
/* Moves the foot marker to the player's model point 4. The first time the marker is placed on a hit, it spawns a surface effect and sets its flag. */ volatile unsigned long long updateFootMarker(void)
{
  V3 origin;
  V3 footPos;
  origin.x = 0;
  origin.y = 0;
  origin.z = 0;
  transformPointByMatrix(*((int *) (gPlayerActor + 0x10C)), 4, &origin, &footPos);
  if ((*((u8 *) (gFootMarker + 0x66))) == 0)
  {
    if (spawnSurfaceEffectOnHit(&footPos, gFootMarker + 0x150, 25.0f) & 0xFF)
    {
      *((u8 *) (gFootMarker + 0x66)) = 1;
    }
  }
  *((V3 *) (gFootMarker + 0x150)) = footPos;
}
