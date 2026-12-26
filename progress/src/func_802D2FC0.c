typedef struct 
{
  u8 b[43];
} Str43;
typedef struct 
{
  u8 pad[0x10];
  s32 m10;
} Row20;
typedef struct 
{
  s32 list;
  s32 code;
  u8 b8;
  u8 b9;
  u8 pad[2];
} Ent12;
s16 func_80228FE0();
s32 func_8025FEA0();
void func_8026E26C(s32);
s32 gameFlagIsSet();
s32 func_802D2E34();
extern Ent12 D_218F8C[];
extern s8 D_219F50[];
extern Str43 D_21A030;
extern Row20 D_21A15C[];
extern s32 D_800305B8;
extern s32 D_80045BBC;
extern u8 *D_80045BC0[];
extern s32 D_80045C08;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 effectSlots[];
s32 func_802D2FC0(void)
{
  u8 *s2;
  Ent12 *e;
  s32 idx = (unsigned int) 0;
  s32 sum;
  s32 a;
s32 __repair_result_a;
s32 __repair_phase_a;
  
  *((Str43 *) D_8007C340) = D_21A030;
  s2 = D_8007C340;
  while ((*s2) != '0')
  {
    s2++;
  }

  if ((u32)(effectSlots[0x8C] - 4) < 2U)
  {
    idx = D_21A15C[D_800305B8].m10;
    s2[2] = D_80045BC0[idx][0];
    s2[3] = D_80045BC0[idx][1];
    D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
    return 1;
  }
  else
    if (effectSlots[0x8D] == 0)
  {
    s2[2] = D_80045BC0[D_80045C08][0];
    s2[3] = D_80045BC0[D_80045C08][1];
    D_80045C08++;
    if (D_80045BC0[D_80045C08] == 0)
    {
      D_80045C08 = 0;
    }
    D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
    return 1;
  }
  else
  {
    if (D_80045BBC != 0)
    {
      return 0;
    }
    D_80045BBC = 1;
    if (gameFlagIsSet(0xE) != 0)
    {
      func_8026E26C(0xC);
      func_8026E26C(0xD);
    }
    else
      if (gameFlagIsSet(0xD) != 0)
    {
      func_8026E26C(0xC);
    }
    __repair_phase_a = func_8025FEA0(0x10);
    __repair_result_a = func_8025FEA0(0x11);
    sum = ((__repair_phase_a & 0xFF) + (__repair_result_a & 0xFF)) + (func_8025FEA0(0x1C) & 0xFF);
    if (sum > 0)
    {
      func_8026E26C(0x13);
    }
    if (sum >= 2)
    {
      func_8026E26C(0x14);
    }
    if (sum >= 3)
    {
      func_8026E26C(0x15);
    }
    a = idx;
    while (D_218F8C[a].list != 0)
    {
      e = &D_218F8C[a];
      if (func_802D2E34(e->list) != 0)
      {
        if (e->code != 0)
        {
          func_8026E26C(e->code);
        }
        {
          u8 first = e->b8;
          u8 second = e->b9;
          s2[2] = first;
          s2[3] = second;
        }
        D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
        return 1;
      }
      a++;
    }

    D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
    return 0;
  }
  D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
  return 1;
}


