typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  s32 flags;
} XVtx;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
} SVtx;
typedef struct 
{
  f32 m[3][3];
  f32 t[3];
} XMtx;
typedef struct 
{
  u8 pad0[0xCC];
  f32 sx;
  u8 padD0[4];
  f32 sy;
  u8 padD8[8];
  f32 ox;
  f32 oy;
  u8 padE8[0x1C];
  f32 aspect;
} XView;
typedef struct 
{
  u8 pad0[0x18];
  SVtx *verts;
} XModel;
extern XView *stepHeightState;
extern SVtx *screenVerts;
extern XVtx *regionClipFlags;
extern XModel *gSweepMesh;
extern const f32 D_0020262C;
/* Transforms a run of model vertices by a matrix into clip-space records with flags, projects them to screen, and returns the AND of their flags. */
s16 transformRegionVerts(s32 firstVert, XMtx *mtx, s32 count, u16 *orFlagsOut)
{
  s16 andFlags;
  u16 orFlags;
  s32 i;
  XVtx *clipOut;
  SVtx *srcVert;
  SVtx *screenOut;
  XView *view;
  andFlags = 0xFF;
  orFlags = 0;
  clipOut = &regionClipFlags[firstVert];
  srcVert = &gSweepMesh->verts[firstVert];
  screenOut = &screenVerts[firstVert];
  i = 0;
  if (i < count)
  {
    f32 focalLength;
    (void)&focalLength;
    focalLength = *((f32 *) 0x20262C);
    do
    {
      f32 srcX;
      f32 srcY;
      f32 srcZ;
      f32 camZ;
      f32 perspScale;
      s32 flags;
      srcX = srcVert->x;
      srcY = srcVert->y;
      srcZ = srcVert->z;
      clipOut->x = (((srcX * mtx->m[0][0]) + (srcY * mtx->m[0][1])) + (srcZ * mtx->m[0][2])) + mtx->t[0];
      clipOut->y = (((srcX * mtx->m[1][0]) + (srcY * mtx->m[1][1])) + (srcZ * mtx->m[1][2])) + mtx->t[1];
      camZ = (((srcX * mtx->m[2][0]) + (srcY * mtx->m[2][1])) + (srcZ * mtx->m[2][2])) + mtx->t[2];
      do { do { clipOut->z = camZ; } while (0); } while (0);
      flags = 0;
      if (camZ < clipOut->x)
      {
        flags = 1;
      }
      if (camZ < clipOut->y)
      {
        flags |= 8;
      }
      if (clipOut->x < (-camZ))
      {
        flags |= 2;
      }
      if (clipOut->y < (-camZ))
      {
        flags |= 4;
      }
      clipOut->flags = flags;
      andFlags &= clipOut->flags;
      orFlags |= clipOut->flags;
      view = stepHeightState;
      clipOut->y *= view->aspect;
      perspScale = 0.0f;
      if (!(clipOut->z < focalLength))
      {
        perspScale = focalLength / clipOut->z;
      }
      screenOut->x = ((clipOut->x * view->sx) * perspScale) + view->ox;
      screenOut->y = ((clipOut->y * view->sy) * perspScale) + view->oy;
      screenOut->z = perspScale;
      i++;
      screenOut++;
      srcVert++;
      clipOut++;
    }
    while (i < count);
  }
  *orFlagsOut |= orFlags;
  return andFlags;
}
