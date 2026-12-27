typedef struct { s16 x, y, z; } V3s;
typedef struct { u16 v, b, c; } Ent;
extern V3s *screenVerts;

/* Returns whether a face's three projected screen vertices are wound front-facing (non-negative signed area). */
s32 isTriangleFrontFacing(void *model, void *face)
{
  Ent *vert;
  u16 v0, v1, v2;
  f32 x0, y0, x1, y1, x2, y2;

  vert = *(Ent **)((char *)model + 0x20) + *(u16 *)((char *)face + 6);
  v0 = vert->v;
  vert++;
  v1 = vert->v;
  vert++;
  v2 = vert->v;
  x0 = screenVerts[v0].x;
  y0 = screenVerts[v0].y;
  x1 = screenVerts[v1].x;
  y1 = screenVerts[v1].y;
  x2 = screenVerts[v2].x;
  y2 = screenVerts[v2].y;
  return (x1 - x0) * (y2 - y1) - (x2 - x1) * (y1 - y0) >= 0.0f;
}
