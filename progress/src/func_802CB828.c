typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Pt802CB828;
typedef struct 
{
  u8 pad0[0x1C];
  Pt802CB828 *pts;
} Mdl802CB828;
typedef struct 
{
  u8 pad0[0x44];
  f32 scale;
  u8 pad48[0x40];
  s32 m88;
} Obj802CB828;
typedef struct 
{
  u8 pad0[8];
  u16 idx;
} Node802CB828;
typedef struct 
{
  Mdl802CB828 *mdl;
  Obj802CB828 *obj;
  Node802CB828 *node;
} Ent802CB828;
typedef struct 
{
  u8 pad0[0x1C];
  Ent802CB828 e[5];
} Tbl802CB828;
typedef struct 
{
  u8 pad0[0x1C];
  f32 rotY;
} Cam802CB828;
extern f32 sqrtf(f32, f32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern Tbl802CB828 D_80044EB0;
extern s32 D_800458B0;
extern void *sweepMesh;
extern u8 effectMatrices[];
extern Cam802CB828 effectAnchor;
s32 func_802CB828(void)
{
  f32 lo;
  f32 hi;
  f32 scale;
  f32 zero;
  f32 full;
  f32 q1;
  f32 q2;
  s32 snd;
  s32 i;
  f32 a;
  f32 y;
  Pt802CB828 *p;
  lo = *((f32 *) 0x2186A4);
  hi = *((f32 *) 0x2186A8);
  scale = *((f32 *) 0x2186AC);
  zero = 0.0f;
  full = *((f32 *) 0x2186B0);
  snd = -1;
  i = 0;
  q1 = *((f32 *) 0x2186B4);
  q2 = *((f32 *) 0x2186B8);
  for (i = 0; i < 5; i++)
  {
    if (D_80044EB0.e[i].mdl == ((Mdl802CB828 *) (-1)))
    {
      break;
    }
    if (D_80044EB0.e[i].node == NULL)
    {
      continue;
    }
    if (D_80044EB0.e[i].obj == NULL)
    {
      continue;
    }
    if (D_80044EB0.e[i].obj->m88 == 0)
    {
      p = &D_80044EB0.e[i].mdl->pts[D_80044EB0.e[i].node->idx];
      sweepMesh = D_80044EB0.e[i].mdl;
      if (p->y < lo)
      {
        return 0;
      }
      if ((p->y < hi) && (lo < p->y))
      {
        a = sqrtf(p->x, p->z) * scale;
        a -= effectAnchor.rotY;
        { f32 z = zero; while (a < z) { a += full; } }

        while (full < a)
        {
          a -= full;
        }

        if (((*((f32 *) 0x2186BC)) < a) && (a < q1))
        {
          snd = 0x6C;
        }
        else
          if ((q1 <= a) && (a < q2))
        {
          snd = 0x6E;
        }
        else
          if ((q2 <= a) && (a < (*((f32 *) 0x2186C0))))
        {
          snd = 0x6D;
        }
        else
        {
          snd = 0x6B;
        }
      }
    }
    else
    {
      p = &D_80044EB0.e[i].mdl->pts[D_80044EB0.e[i].node->idx];
      sweepMesh = D_80044EB0.e[i].mdl;
      if (p == NULL)
      {
        continue;
      }
      y = p->y * D_80044EB0.e[i].obj->scale;
      if (y < lo)
      {
        return 0;
      }
      if ((y < hi) && (lo < y))
      {
 do { a = sqrtf(p->x, p->z) * scale; a -= effectAnchor.rotY; { f32 z = zero; while (a < z) { a += full; } } while (full < a) { a -= full; } if (((*((f32 *) 0x2186C4)) < a) && (a < q1)) { snd = 0x6D; } else if ((q1 <= a) && (a < q2)) { snd = 0x6E; } else if ((q2 <= a) && (a < (*((f32 *) 0x2186C8)))) { snd = 0x6C; } else { snd = 0x6B; } } while (0);
      }
    }
  }

  if (snd != (-1))
  {
    if (D_800458B0 == 0)
    {
      queueEffectRequest(&effectAnchor, effectMatrices, snd, 10, 50, 2);
      D_800458B0 = 1;
    }
    return 1;
  }
  D_800458B0 = 0;
  return 0;
}

