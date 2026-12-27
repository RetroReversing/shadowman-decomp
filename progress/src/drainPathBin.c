typedef struct { s32 pad0; s32 pad4; s32 f8; u32 fC; s32 f10; } Ctx;
extern Ctx gPathNodeHeader;
extern s32 *pathBinItems;
extern u32 *pathBinSizes;
extern u32 pathBinHead;
extern s32 *pathNodeCosts;
extern s32 pathQueuedTotal;
u32 expandPathNodeLinks(s32);
/* Takes the bin at the current head, clears it, and queues each of its not-yet-queued path nodes for link expansion. */ s32 drainPathBin(void)
{
  u32 binIdx;
  u32 binCount;
  u32 idx;
  s32 *binItems;
  s32 nodeId;
  s32 binStride;
  binIdx = pathBinHead % gPathNodeHeader.fC;
  idx = 0;
  binStride = gPathNodeHeader.f10;
  binCount = pathBinSizes[binIdx];
  pathBinSizes[binIdx] = 0;
  pathQueuedTotal -= binCount;
  binItems = &pathBinItems[binIdx * binStride];
  for (; idx < binCount; idx++)
  {
    nodeId = binItems[idx];
    if (pathNodeCosts[nodeId] == -1)
    {
      pathNodeCosts[nodeId] = pathBinHead;
      expandPathNodeLinks(nodeId);
    }
  }
  return binCount;
}
