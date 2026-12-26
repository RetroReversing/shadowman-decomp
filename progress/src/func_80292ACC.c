typedef struct
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  u32 fC;
  s32 f10;
} Ctx;
typedef struct
{
  s32 flags;
  f32 x;
  f32 y;
  f32 z;
  u8 pad10[0x14];
  s32 linked[4];
} Entry;
extern Ctx gPathNodeHeader;
extern s32 *D_80036934;
extern s32 *D_80036940;
extern Entry *pathNodes;
extern s32 D_80036948;
extern s32 D_80036950;

static inline s32 isOpen(s32 to, s32 from)
{
  u32 i;
  s32 id;
  s32 t;
  for (i = 0; (id = pathNodes[from].linked[i]) != -1; i++)
  {
    if (i >= 4)
      return 0;
    if (id == to)
    {
      t = pathNodes[from].flags & (1 << i);
      return t == 0;
    }
  }
  return 0;
}

static inline u32 clamp(u32 v)
{
  if (v == 0)
    v = 1;
  else if (v >= gPathNodeHeader.fC)
    v = gPathNodeHeader.fC - 1;
  return v;
}

s32 func_80292ACC(s32 arg0, s32 arg1)
{
  f32 dx, dy, dz, d, lim;
  u32 n;
  u32 slot;
  s32 *cnt;
  s32 c;
  if (isOpen(arg0, arg1) == 1)
  {
    dx = pathNodes[arg0].x - pathNodes[arg1].x;
    dy = pathNodes[arg0].y - pathNodes[arg1].y;
    dz = pathNodes[arg0].z - pathNodes[arg1].z;
    d = (dx * dx + dy * dy + dz * dz) * *(f32 *)0x2157FC;
    lim = *(f32 *)0x215800;
    if (!(lim <= d))
      n = (s32)d;
    else {
      n = (s32)(d - lim);
      n |= 0x80000000;
    }
    if (n == 0)
      n = 1;
    else if (n >= gPathNodeHeader.fC)
      n = gPathNodeHeader.fC - 1;
    if (n == 0)
      n = 1;
    else if (n >= gPathNodeHeader.fC)
      n = gPathNodeHeader.fC - 1;
    slot = (D_80036948 + n) % gPathNodeHeader.fC;
    cnt = (s32 *) (slot * 4 + (s32) D_80036940);
    c = *cnt;
    c = *cnt;
    *cnt = c + 1;
    D_80036950 += 1;
    D_80036934[slot * gPathNodeHeader.f10 + c] = arg1;
    return 1;
  }
  return 0;
}

