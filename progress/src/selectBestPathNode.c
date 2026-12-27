typedef struct 
{
  u8 pad0[0x24];
  f32 x;
  f32 y;
  f32 z;
} Obj918;
typedef struct 
{
  s32 unk0;
  f32 x;
  f32 y;
  f32 z;
  u8 pad[0x24];
} Ent918;
typedef struct 
{
  u8 pad[0x90];
  u16 count;
  u16 best;
} State918;
typedef struct 
{
  u8 pad[0x78];
  s32 hit;
} Col918;
extern Ent918 *pathNodeArray;
extern Obj918 *gPlayerMotion;
extern Obj918 levelTarget;
extern Col918 gSweepState;
extern State918 *gPlayerActor;
extern s16 D_8007B270[];
s32 sweepActiveObject(f32 *, f32 *, f32, s32);

/* Picks the path node nearest the player that can be reached by a clear sweep, and stores it as the actor's best node. */
void selectBestPathNode(void)
{
  f32 playerPos[3];
  f32 nodePos[3];
  f32 bestDist;
  f32 planarDist;
  f32 nodeYOffset;
  f32 sweepRadius;
  s16 listIndex;
  s16 nodeId;
  u16 currentId;

  bestDist = *((f32 *) 0x2157A4);
  currentId = gPlayerActor->best;
  listIndex = 0;
  if (gPlayerActor->count >= listIndex)
  {
    nodeYOffset = *((f32 *) 0x2157A8);
    sweepRadius = *((f32 *) 0x2157AC);
    do
    {
      nodeId = D_8007B270[listIndex];
      if (nodeId != ((s16) currentId))
      {
        playerPos[0] = gPlayerMotion->x;
        playerPos[1] = gPlayerMotion->y;
        playerPos[2] = gPlayerMotion->z;
        nodePos[0] = pathNodeArray[nodeId].x;
        nodePos[1] = pathNodeArray[nodeId].y + nodeYOffset;
        nodePos[2] = pathNodeArray[nodeId].z;
        planarDist = __builtin_fabsf(playerPos[0] - nodePos[0]) + __builtin_fabsf(playerPos[2] - nodePos[2]);
        if (planarDist < bestDist)
        {
          sweepActiveObject(playerPos, nodePos, sweepRadius, 3);
          if (gSweepState.hit == 1)
          {
            playerPos[0] = levelTarget.x;
            playerPos[1] = levelTarget.y;
            playerPos[2] = levelTarget.z;
            if (1)
            {
            }
            nodePos[0] = pathNodeArray[nodeId].x;
            nodePos[1] = pathNodeArray[nodeId].y + nodeYOffset;
            nodePos[2] = pathNodeArray[nodeId].z;
            sweepActiveObject(playerPos, nodePos, sweepRadius, 3);
 do { if (gSweepState.hit == 1) { bestDist = planarDist; gPlayerActor->best = nodeId; } } while (0);
          }
        }
        do
        {
          if (1)
          {
          }
        }
        while (0);
      }
      listIndex++;
    }
    while (gPlayerActor->count >= listIndex);
  }
}
