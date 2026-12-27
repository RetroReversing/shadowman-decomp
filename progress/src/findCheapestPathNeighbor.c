extern s32 pathNodeArray;
extern s32 pathNodeCosts;
inline static int nodeAtIndex(s32 index, s32 base)
{
  return (index * 0x34) + base;
}

/* Returns the index of the cheapest of up to four neighbours of a path node (neighbour indices at +0x24), comparing per-node costs. Returns the node's own index if it has no neighbours. */
s32 findCheapestPathNeighbor(s32 nodeIndex)
{
  s32 bestIndex;
  s32 neighborIndex;
  u32 neighborCount;
  void *node;
  void *neighborSlot;
  bestIndex = nodeIndex;
  node = nodeAtIndex(bestIndex, pathNodeArray);
  neighborIndex = *((s32 *) (((char *) node) + 0x24));
  neighborCount = 0;
  if (neighborIndex != (-1))
  {
    u32 *costs = (u32 *)pathNodeCosts;
    s32 noNeighbor = -1;
    neighborSlot = node;
    for (;;)
    {
      if (neighborCount < 4U)
      {
        if (costs[neighborIndex] < costs[bestIndex])
        {
          bestIndex = neighborIndex;
        }
        neighborSlot += 4;
        neighborIndex = *((s32 *) (((char *) neighborSlot) + 0x24));
        neighborCount += 1;
        if (neighborIndex != noNeighbor)
        {
          continue;
        }
      }
      break;
    }

  }
  return bestIndex;
}
