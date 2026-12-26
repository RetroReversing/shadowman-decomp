typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V6D;
typedef struct 
{
  u8 pad0[0x24];
  f32 radius;
  u8 pad28[0x1C];
  s32 id;
  u8 pad48[0xC];
  V6D pos;
  u8 pad60[0xC];
  V6D vel;
} A6D;
typedef struct 
{
  u8 pad0[0x30];
  u8 flags;
  u8 pad31[0x1F];
} I6D;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  I6D *items;
} L6D;
typedef struct 
{
  u8 pad0[0x12];
  u16 size;
} O6D;
typedef struct 
{
  u8 pad0[0x24];
  V6D pos;
  u8 pad30[0x34];
  O6D *obj;
} C6D;
typedef struct 
{
  u8 pad0[0x24];
  V6D pos;
  u8 pad30[0x10];
} P6D;
typedef struct 
{
  u8 pad0[0x3E];
  s16 count;
  P6D *items;
} G6D;
typedef struct 
{
  u8 type;
  s32 d;
  s32 e;
  V6D pos;
  s32 obj;
  u32 index;
  f32 f;
} E6D;
extern L6D *D_8007BD70;
extern A6D *D_8007BD6C;
extern f32 D_8007DB88[];
extern s32 D_800458F0;
extern G6D effectMatrices;
extern C6D levelTarget;
extern u32 D_80036E08;
extern E6D D_8007BBD0[];
s32 segmentHitsSphere(V6D *, V6D *, f32, V6D *, f32);
void func_802A6DF4(A6D *arg0)
{
    s16 dead_count_0 = 0;
    s16 dead_count_1 = 0;
    s16 dead_count_2 = 0;
    s16 dead_count_3 = 0;
  V6D start;
  V6D end;
  V6D p;
  A6D *a = D_8007BD6C;
  C6D *c = &levelTarget;
  u32 i;
  if ((D_8007BD70->items[arg0->id].flags & 2) && ((D_8007BD70->unk0 != 0x1E) || (D_800458F0 == 0)))
  {
    { end = a->pos;
    start = end;
    end.x += a->vel.x * D_8007DB88[1];
    end.y += a->vel.y * D_8007DB88[1];
    end.z += a->vel.z * D_8007DB88[1];
    if (((end.x == start.x) && (end.x == start.y)) && (end.z == start.z))
    {
      end.y += *((f32 *) 0x2162F0);
    }
    if (segmentHitsSphere(&start, &end, a->radius, &c->pos, c->obj->size))
    {
      P6D *q = effectMatrices.items;
      i = 0;
      if (effectMatrices.count != 0)
      {
        f32 r = *((f32 *) 0x2162F4);
        do
        {
          p.x = q->pos.x;
          p.y = q->pos.y;
          p.z = q->pos.z;
          if (segmentHitsSphere(&start, &end, a->radius, &p, r))
          {
            if (D_80036E08 < 10)
            {
              { D_8007BBD0[D_80036E08].type = 3; }
              D_8007BBD0[D_80036E08].pos = end;
              D_8007BBD0[D_80036E08].index = i;
              D_80036E08++;
            } else {
                dead_count_0++;
            }
          }
          i++;
          q++;
        }
        while (i < effectMatrices.count);
      }
    }        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
 }
  }
}
