typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 r;
} Sphere80232190;
typedef struct 
{
  f32 a;
  f32 b;
  f32 c;
  f32 d;
} Plane80232190;
typedef struct 
{
  u16 unk0[4];
  u16 plane;
  s16 x;
  s16 y;
  s16 z;
  u16 r;
} Face80232190;
typedef struct 
{
  char pad0[0x14];
  Face80232190 *faces;
  char pad18[4];
  Plane80232190 *planes;
  char pad20[0x10];
  u16 count;
} Mesh80232190;
extern f32 fabsf(f32);
extern void *gSweepMesh;
s32 func_80232190(Sphere80232190 *s, Mesh80232190 *mesh)
{
  f32 rr;
  Plane80232190 *planes;
  Face80232190 *face;
  f32 x;
  f32 y;
  f32 z;
  s32 i;
  f32 dx, dy, dz, fr;
  gSweepMesh = mesh;
  rr = (s->r * s->r) * 4.0f;
  planes = mesh->planes;
  face = mesh->faces;
  x = s->x;
  y = s->y;
  z = s->z;
  for (i = 0; i < mesh->count; i++, face++)
  {
    Plane80232190 *p = &planes[face->plane];
    dz = ((p->a * x + p->b * y) + p->c * z) + p->d;
    if (fabsf(dz) < s->r)
    {
      dx = x - face->x;
      dy = y - face->y;
      dz = z - face->z;
      fr = face->r;
      if (((fr * fr) + rr) > (dz = (((dx * dx) + (dy * dy)) + (dz * dz))))
      {
        return 1;
      }
    }
  }

  return 0;
}

