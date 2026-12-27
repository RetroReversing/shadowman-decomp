s32 classifySweepNodeSide(s32);
s32 collectSphereFaceContacts(s32, s32 *, u16, u16);
extern s32 D_8005EA70;
extern s32 D_80061978;
extern void *D_80061984;
extern s32 gSweepBvhNodes;
typedef struct 
{
  u16 m0;
  u16 m2;
} Rec_func_80234DC8_temp_v1;
typedef struct 
{
  char pad0[0x1A];
  s16 m1A;
  s16 m1C;
  s16 m1E;
  u16 m20;
} Rec_func_80234DC8_temp_v1_2;
/* Walks the sphere BVH from a node: negative indices are leaves whose faces are collected; for an overlapping node it visits its two children in the order chosen by classifySweepNodeSide. */ /* Walks the sphere BVH from a node: negative indices are leaves whose faces are collected, and positive nodes are visited nearest child first when the sphere overlaps their bounds. */ void traverseSphereBvh(s32 nodeIndex)
{
  s32 index;
  char *__repair_addr;
  f32 dz;
  f32 dy;
  f32 nodeRadius;
  f32 dx;
  void *leaf;
  s32 temp;
  s8 *sphere;
  f32 distSq;
  index = nodeIndex;
  if (index < 0)
  {
    {
      leaf = D_80061978 + (~index) * 0x28;
    }
    {
      {
        {
          D_80061984 = leaf;
        }
      }
    }
    {
      collectSphereFaceContacts(leaf + 0x18, &D_8005EA70, ((Rec_func_80234DC8_temp_v1 *) leaf)->m0, ((Rec_func_80234DC8_temp_v1 *) leaf)->m2);
    }
    return;
  }
  {
 do { } while (0);
  }
  dx = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) ((gSweepBvhNodes) + ((index * 0x22))))->m1A) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 0)));
  dy = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) ((gSweepBvhNodes) + ((index * 0x22))))->m1C) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 4)));
  nodeRadius = (f32) ((Rec_func_80234DC8_temp_v1_2 *) ((gSweepBvhNodes) + ((index * 0x22))))->m20;
  dz = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) ((gSweepBvhNodes) + ((index * 0x22))))->m1E) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 8)));
  {
  }
  distSq = ((dx * dx) + (dy * dy)) + (dz * dz);
  sphere = (s8 *) (&D_8005EA70);
  __repair_addr = (char *) (sphere + 0xC);
  if (!(((nodeRadius * nodeRadius) + (((*((f32 *) __repair_addr)) * (*((f32 *) (((s8 *) (&D_8005EA70)) + 0xC)))) * (*((f32 *) 0x2023A0)))) < distSq))
  {
    if (classifySweepNodeSide(index) < 0)
    {
      traverseSphereBvh(*((s16 *) (((s8 *) ((index * 0x22) + gSweepBvhNodes)) + 4)));
      traverseSphereBvh(*((s16 *) (((s8 *) ((index * 0x22) + gSweepBvhNodes)) + 2)));
    }
    else
    {
      traverseSphereBvh(*((s16 *) (((s8 *) ((index * 0x22) + gSweepBvhNodes)) + 2)));
      traverseSphereBvh(*((s16 *) (((s8 *) ((index * 0x22) + gSweepBvhNodes)) + 4)));
    }
  }
}

