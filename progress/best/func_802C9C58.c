typedef struct 
{
  u8 pad00[1];
  u8 flags;
  u8 pad02[6];
  u16 index;
} EntryInfo;
typedef struct 
{
  u8 pad00[0x1C];
  s32 f1C;
} PtrObj;
typedef struct 
{
  f32 m00;
  f32 m01;
  f32 m02;
  f32 m10;
  f32 m11;
  f32 m12;
  f32 m20;
  f32 m21;
  f32 m22;
} Matrix3;
typedef struct 
{
  u8 pad00[0x34];
  Matrix3 mat;
  u8 pad58[0x30];
  s32 f88;
} MatrixObj;
typedef struct 
{
  PtrObj *p;
  MatrixObj *obj;
  EntryInfo *info;
} Slot;
typedef struct 
{
  u8 pad00[0x16];
  s16 n;
  u8 pad18[4];
  Slot s[5];
  u8 pad58[0xB0];
} Group;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
extern Group D_80044EB0[2];
extern char D_80030E40[];
extern char D_80075518[];
extern char D_80075568[];
extern void *D_80061A10;
extern s32 D_800755F8;
s32 func_80108B30(void);
s32 func_80109DB4(s32);
s32 func_8023DF7C(void *, void *, s32, s32, s32, s32);
s32 func_80268E6C(f32, s32, s32);
s32 func_802A1FCC(f32, void *, s32, s32);
s32 func_802A52E4(s32, s32);
s32 func_802C9C58(void)
{
  s32 i;
  f32 *q;
  PtrObj *p;
  EntryInfo *info;
  Matrix3 *mat;
  Vec3 vec;
  f32 *vp;
  f32 limit;
  f32 px;
  f32 py;
  f32 pz;
  char *base3;
  char *strs;
  char *e;
  f32 fs0;
  f32 fs0f;
  if (D_800755F8 != 0)
  {
    return 0;
  }
  if (D_80044EB0[0].n != 0)
  {
    limit = *((f32 *) 0x2185D0);
    vp = &vec.x;
    for (i = 0; i < 5; i++)
    {
      p = D_80044EB0[0].s[i].p;
      if (p == ((PtrObj *) (-1)))
      {
        break;
      }
      info = D_80044EB0[0].s[i].info;
      if (info == NULL)
      {
        if (1)
        {
        }
        break;
      }
      D_80061A10 = p;
      q = (f32 *) (p->f1C + (info->index << 4));
      if (D_80044EB0[0].s[i].obj != NULL)
      {
        if (D_80044EB0[0].s[i].obj->f88 == 0)
        {
          if (q[1] < limit)
          {
            return 0;
          }
        }
        else
        {
          D_80061A10 = D_80044EB0[0].s[i].p;
 do { q = (f32 *) ((info->index << 4) + D_80044EB0[0].s[i].p->f1C); } while (0);
          if (q != NULL)
          {
            px = q[0];
            py = q[1];
            pz = q[2];
            mat = &D_80044EB0[0].s[i].obj->mat;
            vec.x = ((px * D_80044EB0[0].s[i].obj->mat.m00) + (py * mat->m01)) + (pz * mat->m02);
            vp[1] = ((px * mat->m10) + (py * mat->m11)) + (pz * mat->m12);
            vp[2] = ((px * mat->m20) + (py * mat->m21)) + (pz * mat->m22);
            if (vec.y < limit)
            {
              return 0;
            }
          }
        }
      }
    }

  }
  if (D_80044EB0[1].n == 0)
  {
    return 1;
  }
  i = 0;
  base3 = D_80030E40;
  strs = D_80075518;
  e = (char *) (&D_80044EB0[1]);
  fs0 = *((f32 *) 0x2185D4);
  fs0f = *((f32 *) 0x2185D8);
  for (;;)
  {
    if ((*((PtrObj **) (e + 0x1C))) == ((PtrObj *) (-1)))
    {
      return 1;
    }
    info = *((EntryInfo **) (e + 0x24));
    if (info == NULL)
    {
      return 1;
    }
    if (info->flags & 0x20)
    {
      if ((*((s32 *) (base3 + 0x14))) & 1)
      {
        func_802A52E4(1, 9);
        func_802A52E4(1, 0xD);
        func_802A52E4(1, 7);
        func_802A52E4(1, 0xB);
      }
      else
      {
        if (func_80108B30() == 0)
        {
          func_80268E6C(fs0, 1, -1000);
          func_80109DB4(0);
        }
        func_802A1FCC(fs0, strs, 9, 0);
        func_802A1FCC(fs0, strs, 0xD, 0);
        func_802A1FCC(fs0f, strs, 7, 0);
        func_802A1FCC(fs0f, strs, 0xB, 0);
        func_8023DF7C(D_80075568, strs, 0x12, 0xA, 0x28, 2);
        return 1;
      }
    }
    e = e + 0xC;
    i++;
    if (i >= 5)
    {
      do
      {
        return 1;
      }
      while (0);
    }
  }

}
