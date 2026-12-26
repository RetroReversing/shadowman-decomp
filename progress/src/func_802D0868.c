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
extern s32 D_8002D2B4;
extern s32 gPointBucketLast;
extern volatile s32 D_800458D0;
extern volatile s32 D_800458D4;
extern G effectAnchor;
extern E *D_8007BEF0;
s32 func_802D0868(void)
{
  s32 i;
  D_800458D4 = D_800458D0 ^ 1;
  for (i = 0; i <= gPointBucketLast; i++)
  {
    if ((D_8007BEF0[i].a != 0) && (D_8007BEF0[i].a->unk3E == 1))
    {
      s32 v = D_8007BEF0[i].unk1C;
      (*(A *volatile *)&D_8007BEF0[i].a)->unk18 = 0;
      D_8007BEF0[i].a->unk14 = 0;
      D_8007BEF0[i].a->unk1C = 0;
      D_8007BEF0[i].a->unk20 = 0;
      D_8007BEF0[i].a->unk24 = 0;
      D_8007BEF0[i].a->unk28 = 0;
      D_8007BEF0[i].b->unk10 = 0;
      D_8007BEF0[i].b->unk1C = 0;
      D_800458D4 = v;
      D_8007BEF0[i].a->unk3E = 0;
      D_8007BEF0[i].unk1C = -1;
      D_800458D0 = D_800458D4;
      return D_800458D4;
    }
  }

  if (effectAnchor.unk71 != (-1))
  {
    s32 i_arm;
    {
      {
        {
          {
            for (i_arm = 0; i_arm <= gPointBucketLast; i_arm++)
            {
              if (((D_8007BEF0[i_arm].a != 0) && ((-1) != D_8007BEF0[i_arm].unk1C)) && (effectAnchor.unk71 != i_arm))
              {
                s32 v = D_8007BEF0[i_arm].unk1C;
                (*(A *volatile *)&D_8007BEF0[i_arm].a)->unk18 = 0;
                D_8007BEF0[i_arm].a->unk14 = 0;
                D_8007BEF0[i_arm].a->unk1C = 0;
                D_8007BEF0[i_arm].a->unk20 = 0;
                D_8007BEF0[i_arm].a->unk24 = 0;
                D_8007BEF0[i_arm].a->unk28 = 0;
                D_8007BEF0[i_arm].b->unk10 = 0;
                D_8007BEF0[i_arm].b->unk1C = 0;
                D_800458D4 = v;
                D_8007BEF0[i_arm].a->unk3E = 0;
                D_8007BEF0[i_arm].unk1C = -1;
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
      if (((D_8007BEF0[i].a != 0) && (D_8007BEF0[i].unk1C != (-1))) && (D_8002D2B4 != i))
      {
        s32 v = D_8007BEF0[i].unk1C;
        D_8007BEF0[i].a->unk18 = 0;
        D_8007BEF0[i].a->unk14 = 0;
        D_8007BEF0[i].a->unk1C = 0;
        D_8007BEF0[i].a->unk20 = 0;
        D_8007BEF0[i].a->unk24 = 0;
        D_8007BEF0[i].a->unk28 = 0;
        D_8007BEF0[i].b->unk10 = 0;
        D_8007BEF0[i].b->unk1C = 0;
        D_800458D4 = v;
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


