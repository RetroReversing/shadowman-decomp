typedef struct { f32 x, y, z; } CDVec;
typedef struct { u8 pad0[0x24]; CDVec pos; } CDObj;
typedef struct { s32 unk0; CDVec pos; u8 pad10[0x24]; } CDNode;
typedef struct { u8 pad0[0xC]; u16 *list; u8 pad10[0x86]; u16 unk96; u8 pad98[8]; s16 unkA0; } CDPath;
extern CDObj effectAnchor;
extern CDNode *pathNodes;
extern CDPath *gPlayerActor;
extern s16 farPathCol;
extern u8 currentPathRow;
extern s16 nearPathCol;

void updatePathTargets(void)
{
  u8 i;
  u16 *p;
  s16 n;
  f32 best;
  f32 d;
  f32 tx;
  f32 tz;
  CDNode *nodes;

  nodes = pathNodes;
  p = gPlayerActor->list;
  p += gPlayerActor->unkA0;
  gPlayerActor->unk96 = gPlayerActor->unkA0;
  best = 500.0f;
  for (i = 0; i < 11; i++) {
    n = *p++;
    if (n == -1) break;
    if (effectAnchor.pos.y < nodes[n].pos.y + best) {
      currentPathRow = i >> 2;
    }
  }

  best = 1.0f;
  p = gPlayerActor->list;
  p += currentPathRow * 4;
  for (i = 0; i < 4; i++) {
    n = *p++;
    tx = __builtin_fabsf(effectAnchor.pos.x - pathNodes[n].pos.x);
    tz = __builtin_fabsf(effectAnchor.pos.z - pathNodes[n].pos.z);
    d = tx + tz;
    if (best < d) {
      best = d;
      farPathCol = i;
    }
  }

  best = 10000.0f;
  p = gPlayerActor->list;
  p += currentPathRow * 4;
  for (i = 0; i < 4; i++) {
    n = *p++;
    tx = __builtin_fabsf(effectAnchor.pos.x - pathNodes[n].pos.x);
    tz = __builtin_fabsf(effectAnchor.pos.z - pathNodes[n].pos.z);
    d = tx + tz;
    if (d < best) {
      best = d;
      nearPathCol = i;
    }
  }
}
