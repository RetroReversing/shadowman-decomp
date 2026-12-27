typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  s8 nx;
  s8 ny;
  s8 nz;
  u8 used;
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} LitColor;
typedef struct 
{
  LitColor *color;
  s32 saved;
} LitSave;
typedef struct 
{
  u8 pad0[4];
  Vec3f pos;
  f32 radius;
  f32 range;
  u8 pad18[4];
  u8 r;
  u8 g;
  u8 b;
  u8 pad1F;
  Vec3f lastPos;
} Light;
typedef struct 
{
  u16 vtx;
  u16 pad2;
  u16 color;
} LitPoly;
typedef struct 
{
  u16 area;
  u8 pad2[6];
  u16 polyCount;
  u8 padA[0xE];
  s16 x;
  s16 y;
  s16 z;
  u16 radius;
  u8 pad20[8];
} LitGroup;
typedef struct 
{
  u8 pad0[6];
  u16 firstPoly;
  u8 pad8[0xA];
} LitArea;
typedef struct 
{
  u8 pad0[0x14];
  LitArea *areas;
  s16 *verts;
  u8 pad1C[4];
  LitPoly *polys;
} LitWorld;
typedef struct 
{
  u8 pad0[8];
  LitGroup *groups;
  u8 padC[0x14];
  s16 groupCount;
} LitMap;
extern LitMap *activeSkin;
extern LitColor *D_8005E9F8;
extern Vec3f gSweepOffset;
extern LitWorld *gSweepMesh;
extern LitSave gSavedVtxColors[];
extern u32 gSavedVtxColorCount;
inline static float inline_fn(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

inline static float inline_fn2(f32 arg0, f32 arg1)
{
  return arg0 / arg1;
}

/* Lights the sweep mesh from a point light: for each group near the light, lights the polygons facing it, saves their original colours once, and adds the falloff-weighted light colour. */ void applyPointLight(Light *light)
{
  Vec3f pos;
  Vec3f d;
  f32 facing;
  f32 range;
  f32 lightRadius;
  f32 dist;
  f32 falloff;
  LitGroup *group;
  s32 r;
  s32 g;
  s32 b;
  s32 i;
  s32 j;
  LitPoly *poly;
  LitColor *c;
  s16 *v;
  range = light->range;
  if (range == 0.0f)
  {
    return;
  }
  lightRadius = light->radius;
  pos.x = light->pos.x;
  light->lastPos.x = pos.x;
  pos.y = light->pos.y;
  light->lastPos.y = pos.y;
  pos.z = light->pos.z;
  light->lastPos.z = pos.z;
  pos.x -= gSweepOffset.x;
  pos.y -= gSweepOffset.y;
  pos.z -= gSweepOffset.z;
  group = activeSkin->groups;
  for (i = 0; i < activeSkin->groupCount; i++, group++)
  {
    f32 rad;
    d.x = group->x - pos.x;
    d.y = group->y - pos.y;
    d.z = group->z - pos.z;
    dist = ((d.x * d.x) + (d.y * d.y)) + (d.z * d.z);
    rad = lightRadius + group->radius;
    rad = rad * rad;
    if (rad <= dist)
    {
      continue;
    }
    {
        LitWorld *world;
        u16 areaIndex;
        LitArea *areaPtr;
        world = gSweepMesh;
        areaIndex = group->area;
        areaPtr = &world->areas[areaIndex];
        poly = &world->polys[areaPtr->firstPoly];
    }
    for (j = 0; j < group->polyCount; j++, poly++)
    {
      v = &gSweepMesh->verts[poly->vtx * 3];
      d.x = v[0] - pos.x;
      d.y = v[1] - pos.y;
      d.z = v[2] - pos.z;
      dist = ((d.x * d.x) + (d.y * d.y)) + (d.z * d.z);
      if (range <= dist)
      {
        continue;
      }
      c = &D_8005E9F8[poly->color];
      {
        f32 *out = &facing;
        *out = c->nx * d.x;
        *out += c->ny * d.y;
        *out = ((*out) + (c->nz * d.z)) * 0.007874016f;
      }
      if (facing <= 0.0f)
      {
        continue;
      }
      facing = inline_fn(facing, facing);
      if (dist != 0.0f)
      {
        facing = inline_fn2(facing, dist);
      }
      falloff = 1.0f - inline_fn2(dist, range);
      falloff = inline_fn(inline_fn(falloff, falloff), facing);
      r = inline_fn(falloff, light->r);
      g = inline_fn(falloff, light->g);
      b = inline_fn(falloff, light->b);
      if (gSavedVtxColorCount >= 4000)
      {
        return;
      }
      if (c->used == 0)
      {
        gSavedVtxColors[gSavedVtxColorCount].color = c;
        gSavedVtxColors[gSavedVtxColorCount].saved = *((s32 *) (&c->r));
        gSavedVtxColorCount++;
        c->used = 1;
      }
      r += c->r;
      g += c->g;
      b = b + c->b;
      if (r >= 0x100)
      {
        r = 0xFF;
      }
      if (g >= 0x100)
      {
        g = 0xFF;
      }
      if (b >= 0x100)
      {
        b = 0xFF;
      }
      c->r = r;
      c->g = g;
      c->b = b;
    }

  }

}
