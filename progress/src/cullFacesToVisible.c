typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { f32 nx; f32 ny; f32 nz; f32 d; } FacePlane;
typedef struct {
  union {
    u16 word;
    struct { u8 count; u8 flags; } b;
  } h;
  u8 pad2[4];
  u16 vtxStart;
  u16 planeIndex;
  s16 x;
  s16 y;
  s16 z;
  u16 radius;
} FaceRec;
typedef struct { u16 vtx; u16 pad[2]; } FaceVtxRef;
typedef struct {
  u8 pad00[0x1C];
  FacePlane *planes;
  FaceVtxRef *refs;
} FaceMesh;
typedef struct { f32 x; f32 y; f32 z; s32 flags; } ClipVtx;
typedef struct { u8 pad00[0x30]; Vec3f pos; } FaceCam;
extern FaceCam *stepHeightState;
extern ClipVtx *regionClipFlags;
void worldToLocalPoint(void *, Vec3f *, void *);
inline static s32 facing(FacePlane *p, Vec3f *v)
{
  if (((((p->nx * v->x) + (p->ny * v->y)) + (p->nz * v->z)) + p->d) < 0.0f)
  {
    return 0;
  }
  return 1;
}

inline static FacePlane *inline_fn(FaceMesh *arg0, FaceRec *arg1)
{
  return &arg0->planes[arg1->planeIndex];
}

/* Marks each face in a list as visible (bit 0x80 of its word) when it faces the viewer, or when one of its vertices lies in the clip region. Faces with flag 4 are skipped. Returns the total vertex count of the visible faces. Flag 1 tests against the viewer position, flag 2 transforms it into object space first, and checkVerts enables the vertex clip test. */
s32 cullFacesToVisible(u8 *obj, FaceMesh *mesh, FaceRec *rec, s32 count, s32 flags, u8 checkVerts)
{
  Vec3f viewPos;
  s32 visibleCount = 0;
  if (flags & 1)
  {
    if (flags & 2)
    {
      worldToLocalPoint(stepHeightState, &viewPos, obj + 0x34);
    }
    else
    {
      viewPos = stepHeightState->pos;
    }
    if (checkVerts)
    {
      for (; count != 0; count--, rec++)
      {
        s32 clipMask;
        s32 i;
        FaceVtxRef *ref;
        if (rec->h.b.flags & 4)
        {
          continue;
        }
        if (facing(inline_fn(mesh, rec), &viewPos))
        {
          rec->h.word &= ~0x80;
        }
        else
        {
          clipMask = 0xFF;
          ref = &mesh->refs[rec->vtxStart];
          for (i = 0; i < rec->h.b.count; ref++)
          {
            clipMask &= regionClipFlags[ref->vtx].flags;
            i++;
          }

          if (clipMask)
          {
            rec->h.word &= ~0x80;
          }
          else
          {
            visibleCount += rec->h.b.count;
            rec->h.word |= 0x80;
          }
        }
      }

      return visibleCount;
    }
    for (; count != 0; count--, rec++)
    {
      if (rec->h.b.flags & 4)
      {
        continue;
      }
      if (facing(inline_fn(mesh, rec), &viewPos))
      {
        rec->h.word &= ~0x80;
      }
      else
      {
        visibleCount += rec->h.b.count;
        rec->h.word |= 0x80;
      }
    }

    return visibleCount;
  }
  if (checkVerts)
  {
    for (; count != 0; count--, rec++)
    {
      s32 clipMask;
      s32 i;
      FaceVtxRef *ref;
      if (rec->h.b.flags & 4)
      {
        continue;
      }
      clipMask = 0xFF;
      ref = &mesh->refs[rec->vtxStart];
      for (i = 0; i < rec->h.b.count; ref++)
      {
        clipMask &= regionClipFlags[ref->vtx].flags;
        i++;
      }

      if (clipMask)
      {
        rec->h.word &= ~0x80;
      }
      else
      {
        visibleCount += rec->h.b.count;
        rec->h.word |= 0x80;
      }
    }

    return visibleCount;
  }
  for (; count != 0; count--, rec++)
  {
    visibleCount += rec->h.b.count;
    rec->h.word |= 0x80;
  }

  return visibleCount;
}
