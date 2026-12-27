typedef struct 
{
  s32 magic;
  s32 version;
  u32 count;
  s32 unkC;
  u32 unk10;
} Hdr_925D8;
typedef struct 
{
  u32 flags;
  u8 pad4[0x20];
  s32 ids[4];
} Ent_925D8;
extern Hdr_925D8 gPathNodeHeader;
extern Ent_925D8 *pathNodeArray;
extern u8 gPathNodeMagic[];
s32 initRncDecoder(s32 *, s32);
u32 streamRead(void *, s32, u32, s32);
s32 func_8011C020(void *, void *, s32);
s32 closeFile(s32);
s32 allocZeroedBlock(s32, s32, s32);
s32 freeSlotById(s32);
void pathNodeHasLink(s32, u32);
/* Loads the path node table from an archive entry: checks the header, reads the nodes, moves unused (-1) link slots to the end, and links each neighbour back to its node. */ s32 loadPathNodes(s32 *archive, s16 entryIndex)
{
  s32 file;
  u32 nodeIndex;
  s32 linkSlot;
  s32 swapped;
  s32 tmpId;
  Ent_925D8 *node;
  file = initRncDecoder(archive, entryIndex);
  if (file == 0)
  {
    return 0;
  }
  {
    linkSlot = streamRead(&gPathNodeHeader, 0x14, 1, file);
    if (((linkSlot != 1) || (func_8011C020(&gPathNodeHeader, gPathNodeMagic, 4) != 0)) || (gPathNodeHeader.version != 1))
    {
      closeFile(file);
      return 0;
    }
    gPathNodeHeader.unk10 = gPathNodeHeader.count;
    pathNodeArray = (Ent_925D8 *) allocZeroedBlock(gPathNodeHeader.count * 0x34, 2, 0);
    if (streamRead(pathNodeArray, 0x34, gPathNodeHeader.count, file) != gPathNodeHeader.count)
    {
      do
      {
        closeFile(file);
      }
      while (0);
      freeSlotById((s32) pathNodeArray);
      pathNodeArray = NULL;
      return 0;
    }
    closeFile(file);
    {
        u32 sortNodeIndex;
        for (sortNodeIndex = 0; sortNodeIndex < gPathNodeHeader.count; sortNodeIndex++)
        {
          node = &pathNodeArray[sortNodeIndex];
          do
          {
            swapped = 0;
            {
                s32 sortSlot;
                for (sortSlot = 0; sortSlot < 3; sortSlot++)
                {
                  if ((node->ids[sortSlot] == (-1)) && (node->ids[sortSlot + 1] != node->ids[sortSlot]))
                  {
                    tmpId = node->ids[sortSlot];
                    node->ids[sortSlot] = node->ids[sortSlot + 1];
                    node->ids[sortSlot + 1] = tmpId;
                    {
                      u32 maskA = 1 << sortSlot;
                      u32 maskB = 1 << (sortSlot + 1);
                      u32 bitA = node->flags & maskA;
                      u32 bitB = node->flags & maskB;
                      swapped = 1;
                      node->flags = ((node->flags & (~(maskA | maskB))) | (bitA << 1)) | (bitB >> 1);
                    }
                  }
                }
            }
    
          }
          while (swapped == 1);
        }
    }

    for (nodeIndex = 0; nodeIndex < gPathNodeHeader.count; nodeIndex++)
    {
      for (linkSlot = 0; linkSlot < 4; linkSlot++)
      {
        if (pathNodeArray[nodeIndex].ids[linkSlot] != (-1))
        {
          pathNodeHasLink(pathNodeArray[nodeIndex].ids[linkSlot], nodeIndex);
        }
      }

    }

    return 1;
  }
  return 0;
}

