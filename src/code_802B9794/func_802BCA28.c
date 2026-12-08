#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec3i802BCA28;
typedef struct 
{
  u8 pad0[0x20];
  Vec3i802BCA28 pos;
  f32 unk2C;
} Ent802BCA28;
typedef struct 
{
  Ent802BCA28 ents[6];
} Obj802BCA28;
typedef struct 
{
  u8 pad0[0x44];
  Obj802BCA28 *unk44;
} Mgr802BCA28;
extern s32 D_8007BDF0;
extern volatile unsigned int D_8007BE2C;
extern s32 D_80052774;
extern Mgr802BCA28 D_80075518;
extern Ent802BCA28 *D_8007555C;
inline static Ent802BCA28 *inline_fn(Ent802BCA28 *arg0)
{
  return arg0;
}

void func_802BCA28(void)
{
  s32 idx = 4;
  s32 i;
  Ent802BCA28 *ent;
  if ((D_8007BDF0 == 0) || (D_8007BDF0 != D_8007BE2C))
  {
    ent = &D_80075518.unk44->ents[idx];
    if (ent->unk2C != 0.0f)
    {
      ent->unk2C -= ent->unk2C * (*((f32 *) 0x218074));
      ent = &D_80075518.unk44->ents[idx];
      if (__builtin_fabsf(ent->unk2C) < (*((f32 *) 0x218078)))
      {
        ent->unk2C = 0.0f;
        *((f32 *) (&D_80075518.unk44->ents[idx].pos.x)) = 0.0f;
        *((f32 *) (&D_80075518.unk44->ents[idx].pos.y)) = 0.0f;
        *((f32 *) (&D_80075518.unk44->ents[idx].pos.z)) = 0.0f;
      }
    }
  }
  else
  {
    for (i = 0; i < D_80052774; i++)
    {
      ent = inline_fn(&D_80075518.unk44->ents[idx]);
      ent->unk2C += ((*((f32 *) 0x21807C)) - ent->unk2C) * (*((f32 *) 0x218080));
    }

    D_8007555C[idx].pos = D_8007555C[5].pos;
  }
}


