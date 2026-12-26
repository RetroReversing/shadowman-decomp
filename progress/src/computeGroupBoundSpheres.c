typedef struct
{
  u8 triCount;
  u8 pad1[5];
  u16 firstTri;
  u8 pad8[2];
  s16 cx;
  s16 cy;
  s16 cz;
  u16 radius;
} Grp316D4;
typedef struct
{
  s16 x;
  s16 y;
  s16 z;
} Vtx316D4;
typedef struct
{
  u16 a;
  u16 b;
  u16 c;
} Tri316D4;
typedef struct
{
  u8 pad0[0x14];
  Grp316D4 *groups;
  Vtx316D4 *verts;
  u8 pad1C[4];
  Tri316D4 *tris;
  u8 pad24[0xC];
  u16 numGroups;
} Mdl316D4;
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Gives each triangle group a bounding sphere: center at the middle of its bounding box, radius as the farthest vertex distance, with a flag bit when the radius is large. */
void computeGroupBoundSpheres(Mdl316D4 *model)
{
  s32 groupIdx;
  s32 triIdx;
  Grp316D4 *group = model->groups;
  for (groupIdx = 0; groupIdx < model->numGroups; group++, groupIdx++)
  {
    s32 count = group->triCount;
    Tri316D4 *tris = &model->tris[group->firstTri];
    Vtx316D4 *verts = model->verts;
    Vtx316D4 *vert = &verts[tris[0].a];
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 cx;
    f32 cy;
    f32 cz;
    f32 best;
    f32 r;
    f32 halfC;
    f32 threshC;
    u32 tmp;
    halfC = *((f32 *) 0x202288);
    threshC = *((f32 *) 0x20228C);
    minX = (maxX = vert->x);
    minY = (maxY = vert->y);
    minZ = (maxZ = vert->z);
    for (triIdx = 1; triIdx < count; triIdx++)
    {
      vert = &verts[tris[triIdx].a];
      if (vert->x < minX)
      {
        minX = vert->x;
      }
      if (vert->x > maxX)
      {
        maxX = vert->x;
      }
      if (vert->y < minY)
      {
        minY = vert->y;
      }
      if (vert->y > maxY)
      {
        maxY = vert->y;
      }
      if (vert->z < minZ)
      {
        minZ = vert->z;
      }
      if (vert->z > maxZ)
      {
        maxZ = vert->z;
      }
    }

    cx = minX + ((maxX - minX) * halfC);
    cy = minY + ((maxY - minY) * halfC);
    cz = minZ + ((maxZ - minZ) * halfC);
    best = 0.0f;
    for (triIdx = (float) 0; triIdx < count; triIdx++)
    {
      f32 dx;
      f32 dy;
      f32 dz;
      f32 d;
      vert = &verts[tris[triIdx].a];
      dx = vert->x - cx;
      dy = vert->y - cy;
      dz = vert->z - cz;
      d = ((dx * dx) + (dy * dy)) + (dz * dz);
      if (best < d)
      {
        best = d;
      }
    }

    r = sqrtf(best);
    group->cx = cx;
    group->cy = cy;
    group->cz = cz;
    if (!(threshC <= r))
    {
      tmp = (s32) r;
    }
    else
    {
      r -= threshC;
      tmp = (s32) r;
      tmp |= inline_fn(0x80000000);
    }
    group->radius = tmp;
  }

}
