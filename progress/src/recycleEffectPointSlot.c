typedef struct 
{
  u8 pad0[0x14];
  s32 unk14;
  s32 unk18;
  s32 unk1C;
  s32 unk20;
  s32 unk24;
  s32 unk28;
  u8 pad2C[0x12];
  u8 unk3E;
} A;
typedef struct 
{
  u8 pad0[0x10];
  s32 unk10;
  u8 pad14[8];
  s16 unk1C;
} B;
typedef struct 
{
  u8 pad0[0x1C];
  s8 unk1C;
  u8 pad1D[3];
  A *a;
  B *b;
} E;
typedef struct 
{
  u8 pad0[0x71];
  s8 unk71;
} G;
extern s32 activeTeam;
extern s32 gPointBucketLast;
extern volatile s32 D_800458D0;
extern volatile s32 D_800458D4;
extern G levelTarget;
extern E *D_8007BEF0;

/* Finds a point-effect slot to reuse: first a slot whose effect has finished, then a slot not used by the active team; it clears that slot and returns its id, or the last id when none is free. */
s32 recycleEffectPointSlot(void)
{
  s32 i;
  D_800458D4 = D_800458D0 ^ 1;
  for (i = 0; i <= gPointBucketLast; i++)
  {
    if ((D_8007BEF0[i].a != 0) && (D_8007BEF0[i].a->unk3E == 1))
    {
      s32 oldId = D_8007BEF0[i].unk1C;
      (*(A *volatile *)&D_8007BEF0[i].a)->unk18 = 0;
      D_8007BEF0[i].a->unk14 = 0;
      D_8007BEF0[i].a->unk1C = 0;
      D_8007BEF0[i].a->unk20 = 0;
      D_8007BEF0[i].a->unk24 = 0;
      D_8007BEF0[i].a->unk28 = 0;
      D_8007BEF0[i].b->unk10 = 0;
      D_8007BEF0[i].b->unk1C = 0;
      D_800458D4 = oldId;
      D_8007BEF0[i].a->unk3E = 0;
      D_8007BEF0[i].unk1C = -1;
      D_800458D0 = D_800458D4;
      return D_800458D4;
    }
  }

  if (levelTarget.unk71 != (-1))
  {
    s32 armIndex;
    {
      {
        {
          {
            for (armIndex = 0; armIndex <= gPointBucketLast; armIndex++)
            {
              if (((D_8007BEF0[armIndex].a != 0) && ((-1) != D_8007BEF0[armIndex].unk1C)) && (levelTarget.unk71 != armIndex))
              {
                s32 oldId = D_8007BEF0[armIndex].unk1C;
                (*(A *volatile *)&D_8007BEF0[armIndex].a)->unk18 = 0;
                D_8007BEF0[armIndex].a->unk14 = 0;
                D_8007BEF0[armIndex].a->unk1C = 0;
                D_8007BEF0[armIndex].a->unk20 = 0;
                D_8007BEF0[armIndex].a->unk24 = 0;
                D_8007BEF0[armIndex].a->unk28 = 0;
                D_8007BEF0[armIndex].b->unk10 = 0;
                D_8007BEF0[armIndex].b->unk1C = 0;
                D_800458D4 = oldId;
                D_8007BEF0[armIndex].a->unk3E = 0;
                D_8007BEF0[armIndex].unk1C = -1;
                D_800458D0 = D_800458D4;
                return D_800458D4;
              }
            }

          }
        }
      }
    }
  }
  else
  {
    for (i = 0; i <= gPointBucketLast; i++)
    {
      if (((D_8007BEF0[i].a != 0) && (D_8007BEF0[i].unk1C != (-1))) && (activeTeam != i))
      {
        s32 oldId = D_8007BEF0[i].unk1C;
        D_8007BEF0[i].a->unk18 = 0;
        D_8007BEF0[i].a->unk14 = 0;
        D_8007BEF0[i].a->unk1C = 0;
        D_8007BEF0[i].a->unk20 = 0;
        D_8007BEF0[i].a->unk24 = 0;
        D_8007BEF0[i].a->unk28 = 0;
        D_8007BEF0[i].b->unk10 = 0;
        D_8007BEF0[i].b->unk1C = 0;
        D_800458D4 = oldId;
        D_8007BEF0[i].a->unk3E = 0;
        D_8007BEF0[i].unk1C = -1;
        D_800458D0 = D_800458D4;
        return D_800458D4;
      }
    }

  }
  D_800458D0 = D_800458D4;
  for (i = 0; i <= gPointBucketLast; i++)
  {
  }

  return D_800458D4;
}
