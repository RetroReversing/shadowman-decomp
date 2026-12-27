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
extern s32 gFragDecaySteps;
extern Mgr802BCA28 animSlotIndices;
extern Ent802BCA28 *D_8007555C;
inline static Ent802BCA28 *inline_fn(Ent802BCA28 *arg0)
{
  return arg0;
}

/* Eases fragment slot 4 back toward rest and snaps it to zero once it is close enough. When the fragment-decay flag is set, pulls its height toward a target over gFragDecaySteps steps and copies slot 5's position into slot 4. */ void decayFragmentSlot(void)
{
  s32 slot = 4;
  s32 i;
  Ent802BCA28 *ent;
  if ((D_8007BDF0 == 0) || (D_8007BDF0 != D_8007BE2C))
  {
    ent = &animSlotIndices.unk44->ents[slot];
    if (ent->unk2C != 0.0f)
    {
      ent->unk2C -= ent->unk2C * (*((f32 *) 0x218074));
      ent = &animSlotIndices.unk44->ents[slot];
      if (__builtin_fabsf(ent->unk2C) < (*((f32 *) 0x218078)))
      {
        ent->unk2C = 0.0f;
        *((f32 *) (&animSlotIndices.unk44->ents[slot].pos.x)) = 0.0f;
        *((f32 *) (&animSlotIndices.unk44->ents[slot].pos.y)) = 0.0f;
        *((f32 *) (&animSlotIndices.unk44->ents[slot].pos.z)) = 0.0f;
      }
    }
  }
  else
  {
    for (i = 0; i < gFragDecaySteps; i++)
    {
      ent = inline_fn(&animSlotIndices.unk44->ents[slot]);
      ent->unk2C += ((*((f32 *) 0x21807C)) - ent->unk2C) * (*((f32 *) 0x218080));
    }

    D_8007555C[slot].pos = D_8007555C[5].pos;
  }
}

