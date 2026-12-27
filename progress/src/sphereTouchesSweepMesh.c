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

/* Returns 1 if the sphere overlaps any face of the mesh: the sphere must be within its radius of the
 * face plane and its centre within the combined radius of the face's centre point. Caches the mesh in gSweepMesh. */
s32 sphereTouchesSweepMesh(Sphere80232190 *sphere, Mesh80232190 *mesh)
{
  f32 reachSq;
  Plane80232190 *meshPlanes;
  Face80232190 *currentFace;
  f32 x;
  f32 y;
  f32 z;
  s32 i;
  f32 dx, dy, dz, faceRadius;
  gSweepMesh = mesh;
  reachSq = (sphere->r * sphere->r) * 4.0f;
  meshPlanes = mesh->planes;
  currentFace = mesh->faces;
  x = sphere->x;
  y = sphere->y;
  z = sphere->z;
  for (i = 0; i < mesh->count; i++, currentFace++)
  {
    Plane80232190 *p = &meshPlanes[currentFace->plane];
    dz = ((p->a * x + p->b * y) + p->c * z) + p->d;
    if (fabsf(dz) < sphere->r)
    {
      dx = x - currentFace->x;
      dy = y - currentFace->y;
      dz = z - currentFace->z;
      faceRadius = currentFace->r;
      if (((faceRadius * faceRadius) + reachSq) > (dz = (((dx * dx) + (dy * dy)) + (dz * dz))))
      {
        return 1;
      }
    }
  }

  return 0;
}
