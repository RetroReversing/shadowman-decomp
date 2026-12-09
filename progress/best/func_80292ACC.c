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
extern Ctx D_80036920;
extern s32 *D_80036934;
extern s32 *D_80036940;
extern Entry *D_80036944;
extern s32 D_80036948;
extern s32 D_80036950;

static inline s32 isOpen(s32 to, s32 from)
{
  s32 *p = (s32 *)&D_80036944[from];
  u32 i;
  s32 id;
  s32 t;
  for (i = 0; (id = p[9]) != -1; i++)
  {
    if (i >= 4)
      return 0;
    p++;
    if (id == to)
    {
      t = D_80036944[from].flags & (1 << i);
      return t == 0;
    }
  }
  return 0;
}

static inline u32 clamp(u32 v)
{
  if (v == 0)
    v = 1;
  else if (v >= D_80036920.fC)
    v = D_80036920.fC - 1;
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
    Entry *a = &D_80036944[arg0];
    Entry *b = (void *) (arg1 * (s32) sizeof(D_80036944[0]) + (s32) D_80036944);
    dx = a->x - b->x;
    dy = a->y - b->y;
    dz = a->z - b->z;
    d = (dx * dx + dy * dy + dz * dz) * *(f32 *)0x2157FC;
    lim = *(f32 *)0x215800;
    if (!(lim <= d))
      n = (s32)d;
    else
      n = (s32)(d - lim) | 0x80000000;
    if (n == 0)
      n = 1;
    else if (n >= D_80036920.fC)
      n = D_80036920.fC - 1;
    if (n == 0)
      n = 1;
    else if (n >= D_80036920.fC)
      n = D_80036920.fC - 1;
    slot = (D_80036948 + n) % D_80036920.fC;
    cnt = (s32 *) (slot * 4 + (s32) D_80036940);
    c = *cnt;
    *cnt = c + 1;
    D_80036950 += 1;
    D_80036934[slot * D_80036920.f10 + c] = arg1;
    return 1;
  }
  return 0;
}
