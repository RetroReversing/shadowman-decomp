typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
  u16 r;
} Obj4F44;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 r;
} Sph4F44;
typedef struct 
{
  u8 pad0;
  u8 flags;
  u8 pad2[6];
  u16 plane;
  s16 x;
  s16 y;
  s16 z;
  u16 r;
} Face4F44;
typedef struct 
{
  f32 a;
  f32 b;
  f32 c;
  f32 d;
} Plane4F44;
typedef struct 
{
  u8 pad[0x14];
  Face4F44 *faces;
  u8 pad18[4];
  Plane4F44 *planes;
} Model4F44;
typedef struct 
{
  Model4F44 *model;
  void *obj;
  Face4F44 *face;
} Hit4F44;
extern void *D_8005E9EC;
extern Hit4F44 D_8005EA80[];
extern s32 D_8006196C;
extern Model4F44 *D_80061A10;
void func_80234F44(Obj4F44 *obj, Sph4F44 *s, s32 first, s32 num)
{
  f32 radius;
  f32 k;
  f32 x;
  f32 y;
  f32 z;
  f32 dx;
  f32 dy;
  f32 __repair_phase_dy;
  f32 dz;
  s32 count;
  Hit4F44 *hit;
  Face4F44 *face;
  Plane4F44 *planes;
  Plane4F44 *p;
  f32 dx2;
  radius = s->r;
  k = radius * radius;
  dx2 = obj->r;
  dy = ((float) dx2) * dx2;
  k = k * (*((f32 *) 0x2023A4));
  dx = obj->x - (x = s->x);
  dz = dy;
  {
    f32 ey = obj->y - (y = s->y);
    f32 ez = obj->z - (z = s->z);
    dy = ((dx * dx) + (ey * ey)) + (ez * ez);
  }
  if (dy < (dz + k))
  {
    num--;
    count = D_8006196C;
    hit = &D_8005EA80[count];
    face = D_80061A10->faces + first;
    planes = D_80061A10->planes;
    if (num != (-1))
    {
      do
      {
        if (!(face->flags & 1))
        {
          p = &planes[face->plane];
          if (__builtin_fabsf(p->d + (((p->a * x) + (p->b * y)) + (p->c * z))) < radius)
          {
            f32 fr = face->r;
            f32 fr2 = fr * fr;
            dx = x - face->x;
            __repair_phase_dy = y - face->y;
            dz = z - face->z;
            if ((((dx * dx) + (__repair_phase_dy * __repair_phase_dy)) + (dz * dz)) < (fr2 + k))
            {
              if (count >= 1000)
              {
                break;
              }
              hit->model = D_80061A10;
              hit->face = face;
              hit->obj = D_8005E9EC;
              hit++;
              count++;
            }
          }
        }
        face++;
      }
      while ((--num) != (-1));
    }
    D_8006196C = count;
  }
}

