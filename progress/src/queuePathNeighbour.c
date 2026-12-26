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
extern s32 *D_80036934;
extern s32 *D_80036940;
extern Entry *pathNodes;
extern s32 D_80036948;
extern s32 D_80036950;

static inline s32 isOpen(s32 to, s32 from)
{
  u32 i;
  s32 id;
  s32 t;
  for (i = 0; (id = pathNodes[from].linked[i]) != -1; i++)
  {
    if (i >= 4)
      return 0;
    if (id == to)
    {
      t = pathNodes[from].flags & (1 << i);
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
    dx = pathNodes[toNode].x - pathNodes[fromNode].x;
    dy = pathNodes[toNode].y - pathNodes[fromNode].y;
    dz = pathNodes[toNode].z - pathNodes[fromNode].z;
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
    slot = (D_80036948 + bucket) % gPathNodeHeader.fC;
    countPtr = (s32 *) (slot * 4 + (s32) D_80036940);
    count = *countPtr;
    count = *countPtr;
    *countPtr = count + 1;
    D_80036950 += 1;
    D_80036934[slot * gPathNodeHeader.f10 + count] = fromNode;
    return 1;
  }
  return 0;
}
