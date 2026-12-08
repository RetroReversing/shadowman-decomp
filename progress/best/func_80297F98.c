typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} PVec;
typedef struct 
{
  PVec pos;
  f32 unk0C;
  f32 unk10;
  f32 unk14;
  u8 pad18[0xC];
  f32 unk24;
  u8 pad28[8];
  f32 unk30;
  u8 pad34[0x18];
  f32 unk4C;
  f32 unk50;
  f32 unk54;
} PObj;
typedef struct 
{
  f32 unk0;
  f32 unk4;
} PTime;
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
PObj *func_80296BC0(PVec *, PVec *, void *);
s32 func_80113AD0(void);
extern u8 D_80036D90[];
extern PTime D_8007DB88;
inline static u32 ftou(f32 f)
{
  u32 v;
  if (!((*((f32 *) 0x215968)) <= f))
  {
    v = (s32) f;
  }
  else
  {
    v = ((s32) (f - (*((f32 *) 0x215968)))) | 0x80000000;
  }
  return v;
}

inline static f32 inline_fn(PObj *arg0)
{
  return arg0->unk0C;
}

void func_80297F98(PObj *arg0)
{
  PVec vel;
  PVec pos;
  f32 spread;
  u32 count;
  u32 i;
  PObj *p;
  short r;
  arg0->unk54 -= D_8007DB88.unk4;
  if (arg0->unk54 <= 0.0f)
  {
    arg0->unk54 = 0.0f;
  }
  if ((arg0->unk50 - (*((f32 *) 0x215964))) < arg0->unk54)
  {
    do
    {
      do
      {
        count = ftou(arg0->unk14); spread = *((f32 *) 0x21596C);
      }
      while (0);
    }
    while (0);
    pos = arg0->pos;
    pos.x += func_8022EBE8(spread);
    pos.z += func_8022EBE8(spread);
    pos.y += *((f32 *) 0x215970);
    i = 0;
    if (i < count)
    {
      f32 base = spread;
      do
      {
        f32 life = *((f32 *) 0x215974);
        do
        {
          vel.x = func_8022EBE8(inline_fn(arg0)); vel.z = func_8022EBE8(arg0->unk0C); vel.y = func_8022EC3C(arg0->unk10) + base; p = func_80296BC0(&pos, &vel, D_80036D90);
          if (NULL != p)
          {
            p->unk54 = life; p->unk50 = life; p->unk4C = *((f32 *) 0x215978); r = func_80113AD0(); p->unk24 = r % 360; p->unk30 = func_8022EBE8(*((f32 *) 0x21597C));
          }
          i++;
        }
        while (0);
      }
      while (i < count);
    }
  }
}

