typedef struct { char pad[0x24]; f32 x; f32 y; f32 z; } P;
typedef struct { s32 id; f32 x; f32 y; f32 z; char pad2[0x34 - 0x10]; } V;
typedef struct { char p0[0xC]; u16 *list; char p1[0x90 - 0x10]; u16 cur; char p2[2]; u16 count; s16 unk96; char p3[0x9E - 0x98]; s16 unk9E; char p4[2]; s16 unkA2; char p5[0xB0 - 0xA4]; f32 bx, by, bz; } S;
extern P levelTarget;
extern V *pathNodeArray;
extern S *gPlayerActor;
extern f32 fabsf(f32);
static inline V *getNode(s16 id) { return (V *) (id * sizeof(V) + (s32) pathNodeArray); }

/* Picks the path node nearest the level target (Manhattan distance) as the player's next waypoint, and resets the path progress when that node changes. */
void updatePlayerPathTarget(void)
{
  u16 *nodeList;
  u16 bestNode;
  u16 firstNode;
  s16 index;
  f32 bestDist;
  f32 dist;
  u16 id;

  nodeList = gPlayerActor->list;
  gPlayerActor->unk96 = 0;
  bestNode = *nodeList;

  if (nodeList != NULL)
  {
    bestDist = 50000.0f;
    firstNode = bestNode;

    for (index = 0; index <= gPlayerActor->count; index++)
    {
      id = *nodeList++; dist = fabsf(levelTarget.x - pathNodeArray[(s16) id].x) + fabsf(levelTarget.z - pathNodeArray[(s16) id].z);
      if (dist < bestDist)
      {
        bestDist = dist;
        bestNode = firstNode;
        if (index <= gPlayerActor->count - 1)
        {
          bestNode = *nodeList;
        }
        gPlayerActor->bx = pathNodeArray[(s16) bestNode].x; gPlayerActor->by = pathNodeArray[(s16) bestNode].y; gPlayerActor->bz = pathNodeArray[(s16) bestNode].z;
      }
    }
    if ((s16) bestNode != gPlayerActor->cur)
    {
      gPlayerActor->unkA2 = 0;
      gPlayerActor->unk9E = 0;
      gPlayerActor->cur = bestNode;
    }
  }
}
