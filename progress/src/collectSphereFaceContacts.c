typedef struct { s16 x, y, z; u16 r; } Obj4F44;
typedef struct { f32 x, y, z, r; } Sph4F44;
typedef struct { u8 pad0; u8 flags; u8 pad2[6]; u16 plane; Obj4F44 s; } Face4F44;
typedef struct { f32 a, b, c, d; } Plane4F44;
typedef struct { u8 pad[0x14]; Face4F44 *faces; u8 pad18[4]; Plane4F44 *planes; } Model4F44;
typedef struct { Model4F44 *model; void *obj; Face4F44 *face; } Hit4F44;
extern void *gActiveObject;
extern Hit4F44 gSweepContacts[];
extern s32 gSweepContactCount;
extern Model4F44 *gSweepMesh;
//INL
/* Collects mesh faces that a moving sphere probe touches, appending each hit to gSweepContacts. */ /* Collects mesh faces that a moving sphere probe touches, appending each hit to gSweepContacts. */ /* Collects mesh faces that a moving sphere probe touches, appending each hit to gSweepContacts. */ /* Collects mesh faces that a moving sphere probe touches, appending each hit to gSweepContacts. */ void collectSphereFaceContacts(Obj4F44 *obj, Sph4F44 *s, s32 firstFace, s32 faceCount)
{
  f32 radius = s->r, dist;
  f32 k = radius * radius * (*((f32 *) 0x2023A4));
  f32 rr = (f32)obj->r * (f32)obj->r;
  f32 x = s->x, y, z;
  f32 dx = obj->x - x, dy, dz;
  y = s->y;
  dy = obj->y - y;
  z = s->z;
  dz = obj->z - z;
  dist = dx * dx + dy * dy + dz * dz;
  if (dist < rr + k)
  {
    f32 rad = radius;
    s32 contactCount = gSweepContactCount;
    Hit4F44 *contact = &gSweepContacts[contactCount];
    
    Face4F44 *face = gSweepMesh->faces + firstFace;
    Plane4F44 *planes = gSweepMesh->planes;
    while (--faceCount != -1)
    {
      if (!(face->flags & 1))
      {
        Plane4F44 *p = &planes[face->plane];
        if (/*T*/(dist = p->a * x + p->b * y + p->c * z + p->d, __builtin_fabsf(dist)) < rad)
        {
          f32 faceRadiusSq = (f32)face->s.r * (f32)face->s.r;
          f32 ex = x - face->s.x;
          f32 ey = y - face->s.y;
          f32 ez = z - face->s.z;
          if (ex * ex + ey * ey + ez * ez < faceRadiusSq + k)
          {
            if (contactCount >= 1000) break;
            contact->model = gSweepMesh;
            contact->face = face;
            contact->obj = gActiveObject;
            contact++;
            contactCount++;
          }
        }
      }
      face++;
    }
    gSweepContactCount = contactCount;
  }
}
