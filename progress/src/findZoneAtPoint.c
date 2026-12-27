typedef struct 
{
  char pad[0xC];
  char *list;
  char pad2[0x12];
  s16 count;
} Hdr;
typedef struct 
{
  s16 kind;
  s16 id;
  f32 x1;
  f32 y1;
  f32 z1;
  f32 x2;
  f32 y2;
  f32 z2;
} Rec;
typedef struct Node
{
  struct Node *next;
  s32 pad;
  void *record;
} Node;
s32 pointInZoneBox(f32, f32, f32, void *);
extern Hdr *activeSkin;
extern f32 zoneFloorY;
extern Node *D_8002E0A4;
/**
 * Find the zone containing a point and set the floor height from it.
 */
s32 findZoneAtPoint(f32 x, f32 y, f32 z)
{
  char *p;
  s32 index;
  Node *node;
  Rec *box;
  p = activeSkin->list;
  index = 0;
  if (index < activeSkin->count)
  {
  do
  {
    {
      if ((((*((s16 *) p)) == 2) || ((*((s16 *) p)) == 6)) && pointInZoneBox(x, y, z, p + 4))
      {
 __repair_rows: { zoneFloorY = *((f32 *) (p + 0x10)); return 1; }
if (0) goto __repair_rows;
      }
    }
  next_p:
    p += 0x1C, index++;
  }
  while (index < activeSkin->count);
  }

  node = D_8002E0A4;
  while (node)
  {
    box = node->record;
    if (box && pointInZoneBox(x, y, z, box))
    {
      zoneFloorY = *((f32 *) (((char *) box) + 0xC));
      return 1;
    }
    node = node->next;
  }

  return 0;
}
