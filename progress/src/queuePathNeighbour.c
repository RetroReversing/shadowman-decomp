typedef struct
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  u32 fC;
  s32 f10;
} Ctx;
typedef struct
{
  s32 flags;
  f32 x;
  f32 y;
  f32 z;
  u8 pad10[0x14];
  s32 linked[4];
} Entry;
extern Ctx gPathNodeHeader;
extern s32 *pathBinItems;
extern s32 *pathBinSizes;
extern Entry *pathNodeArray;
extern s32 pathBinHead;
extern s32 pathQueuedTotal;

static inline s32 isOpen(s32 to, s32 from)
{
  u32 i;
  s32 id;
  s32 t;
  for (i = 0; (id = pathNodeArray[from].linked[i]) != -1; i++)
  {
    if (i >= 4)
      return 0;
    if (id == to)
    {
      t = pathNodeArray[from].flags & (1 << i);
      return t == 0;
    }
  }
  return 0;
}

static inline u32 clamp(u32 v)
{
  if (v == 0)
    v = 1;
  else if (v >= gPathNodeHeader.fC)
    v = gPathNodeHeader.fC - 1;
  return v;
}

/* If the link from fromNode to toNode is open, puts fromNode into the bucket for its squared distance to toNode. */
s32 queuePathNeighbour(s32 toNode, s32 fromNode)
{
  f32 dx, dy, dz, distSq, limit;
  u32 bucket;
  u32 slot;
  s32 *countPtr;
  s32 count;
  if (isOpen(toNode, fromNode) == 1)
  {
    dx = pathNodeArray[toNode].x - pathNodeArray[fromNode].x;
    dy = pathNodeArray[toNode].y - pathNodeArray[fromNode].y;
    dz = pathNodeArray[toNode].z - pathNodeArray[fromNode].z;
    distSq = (dx * dx + dy * dy + dz * dz) * *(f32 *)0x2157FC;
    limit = *(f32 *)0x215800;
    if (!(limit <= distSq))
      bucket = (s32)distSq;
    else {
      bucket = (s32)(distSq - limit);
      bucket |= 0x80000000;
    }
    if (bucket == 0)
      bucket = 1;
    else if (bucket >= gPathNodeHeader.fC)
      bucket = gPathNodeHeader.fC - 1;
    if (bucket == 0)
      bucket = 1;
    else if (bucket >= gPathNodeHeader.fC)
      bucket = gPathNodeHeader.fC - 1;
    slot = (pathBinHead + bucket) % gPathNodeHeader.fC;
    countPtr = (s32 *) (slot * 4 + (s32) pathBinSizes);
    count = *countPtr;
    count = *countPtr;
    *countPtr = count + 1;
    pathQueuedTotal += 1;
    pathBinItems[slot * gPathNodeHeader.f10 + count] = fromNode;
    return 1;
  }
  return 0;
}
