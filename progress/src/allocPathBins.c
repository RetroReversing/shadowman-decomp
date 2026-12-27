typedef struct 
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  s32 fC;
  s32 f10;
} Ctx;
extern Ctx gPathNodeHeader;
extern s32 pathBinItems;
extern s32 pathBinSizes;
extern s32 pathBinHead;
extern s32 pathNodeCosts;
s32 allocZeroedBlock(s32, s32, s32);
inline static int inline_fn()
{
  return gPathNodeHeader.fC * 4;
}

/* Allocates the path node bins, sized from the path node header counts, and resets the bin head. Returns 1. */ s32 allocPathBins(void)
{
  pathBinItems = allocZeroedBlock(gPathNodeHeader.f10 * inline_fn(), 2, 0);
  pathBinHead = 0;
  pathNodeCosts = allocZeroedBlock(gPathNodeHeader.f8 << 2, 2, 0);
  pathBinSizes = allocZeroedBlock(gPathNodeHeader.fC << 2, 2, 0);
  return 1;
}

