typedef struct 
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  s32 fC;
  s32 f10;
} Ctx;
extern Ctx gPathNodeHeader;
extern s32 pathSearchStartNode;
extern s32 pathBinSizes;
extern s32 pathBinHead;
extern s32 pathNodeCosts;
extern s32 pathQueuedTotal;
s32 memsetBytes(s32, s32, s32);
s32 drainPathBin(void);
s32 expandPathNodeLinks(s32);
/* Breadth-first search over path nodes from startNode, in bins, for at most maxSteps bin drains; resets the queued-node table first. */ void runPathSearch(s16 startNode, s16 maxSteps)
{
  if ((startNode < 0) || (((u32) startNode) >= ((u32) gPathNodeHeader.f8)))
  {
    return;
  }
  memsetBytes(pathNodeCosts, -1, gPathNodeHeader.f8 * 4);
  memsetBytes(pathBinSizes, 0, gPathNodeHeader.fC * 4);
  pathBinHead = 0;
  pathSearchStartNode = startNode;
  ((s32 *) pathNodeCosts)[startNode] = 0;
  expandPathNodeLinks(startNode);
  while (pathQueuedTotal && --maxSteps > 0)
  {
    pathBinHead++;
    drainPathBin();
  }
}
