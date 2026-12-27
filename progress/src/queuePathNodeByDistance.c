typedef struct 
{
  char pad[0xC];
  u32 capacity;
  u32 stride;
} QueueConfig;
extern QueueConfig gPathNodeHeader;
extern u32 pathBinCount;
extern s32 pathBinItems;
extern s32 pathBinSizes;
extern s32 pathNodeArray;
extern s32 pathBinHead;
extern s32 pathQueuedTotal;
/* Queues nodeId in the distance bin for its squared distance from fromNode; the bin is clamped to pathBinCount and offset by pathBinHead as a ring of buckets. */ s32 queuePathNodeByDistance(unsigned int fromNode, s32 nodeId)
{
  f32 dx;
  f32 dy;
  f32 dz;
  f32 distSq;
  f32 binLimit;
  s32 binIndex;
  s32 sizeBefore;
  void *p0;
  void *p1; distSq = (((((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 4))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 4)))) * ((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 4))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 4))))) + (((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 8))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 8)))) * ((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 8))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 8)))))) + (((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 0xC))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 0xC)))) * ((*((f32 *) (((char *) (pathNodeArray + (fromNode * 0x34))) + 0xC))) - (*((f32 *) (((char *) ((nodeId * 0x34) + pathNodeArray)) + 0xC)))))) * (*((f32 *) 0x2157F4)); binLimit = *((f32 *) 0x2157F8);
  if (!(binLimit <= distSq))
  {
    binIndex = (s32) distSq;
  }
  else
  {
    binIndex = (s32)(distSq - binLimit);
    binIndex |= 0x80000000;
  }
  if (binIndex == 0)
  {
    binIndex = 1;
  }
  else
    if (((u32) binIndex) >= pathBinCount)
  {
    binIndex = pathBinCount - 1;
  }
  { u32 ringSlot = (pathBinHead + binIndex) % gPathNodeHeader.capacity;
  sizeBefore = *((s32 *) (((char *) pathBinSizes) + (ringSlot * 4)));
  *((s32 *) (((char *) pathBinSizes) + (ringSlot * 4))) = sizeBefore + 1;
  pathQueuedTotal++;
  *((s32 *) (((char *) pathBinItems) + (((ringSlot * gPathNodeHeader.stride) + sizeBefore) * 4))) = nodeId;
  }
  return 1;
}

