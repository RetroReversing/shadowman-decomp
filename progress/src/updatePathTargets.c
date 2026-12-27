typedef struct { f32 x, y, z; } CDVec;
typedef struct { u8 pad0[0x24]; CDVec pos; } CDObj;
typedef struct { s32 unk0; CDVec pos; u8 pad10[0x24]; } CDNode;
typedef struct { u8 pad0[0xC]; u16 *list; u8 pad10[0x86]; u16 unk96; u8 pad98[8]; s16 unkA0; } CDPath;
extern CDObj levelTarget;
extern CDNode *pathNodeArray;
extern CDPath *gPlayerActor;
extern s16 farPathCol;
extern u8 currentPathRow;
extern s16 nearPathCol;

/* Picks the path row nearest the target's height, then the farthest and nearest column in that row by xz distance. */ void updatePathTargets(void)
{
  u8 i;
  u16 *linkPtr;
  s16 nodeIndex;
  f32 bestDist;
  f32 dist;
  f32 dx;
  f32 dz;
  CDNode *nodeTable;

  nodeTable = pathNodeArray;
  linkPtr = gPlayerActor->list;
  linkPtr += gPlayerActor->unkA0;
  gPlayerActor->unk96 = gPlayerActor->unkA0;
  bestDist = 500.0f;
  for (i = 0; i < 11; i++) {
    nodeIndex = *linkPtr++;
    if (nodeIndex == -1) break;
    if (levelTarget.pos.y < nodeTable[nodeIndex].pos.y + bestDist) {
      currentPathRow = i >> 2;
    }
  }

  bestDist = 1.0f;
  linkPtr = gPlayerActor->list;
  linkPtr += currentPathRow * 4;
  for (i = 0; i < 4; i++) {
    nodeIndex = *linkPtr++;
    dx = __builtin_fabsf(levelTarget.pos.x - pathNodeArray[nodeIndex].pos.x);
    dz = __builtin_fabsf(levelTarget.pos.z - pathNodeArray[nodeIndex].pos.z);
    dist = dx + dz;
    if (bestDist < dist) {
      bestDist = dist;
      farPathCol = i;
    }
  }

  bestDist = 10000.0f;
  linkPtr = gPlayerActor->list;
  linkPtr += currentPathRow * 4;
  for (i = 0; i < 4; i++) {
    nodeIndex = *linkPtr++;
    dx = __builtin_fabsf(levelTarget.pos.x - pathNodeArray[nodeIndex].pos.x);
    dz = __builtin_fabsf(levelTarget.pos.z - pathNodeArray[nodeIndex].pos.z);
    dist = dx + dz;
    if (dist < bestDist) {
      bestDist = dist;
      nearPathCol = i;
    }
  }
}
