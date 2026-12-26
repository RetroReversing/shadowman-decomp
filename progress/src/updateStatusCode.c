typedef struct {
  u8 b[43];
} StatusText;
typedef struct {
  u8 pad[0x10];
  s32 code;
} CodeRow;
typedef struct {
  s32 list;
  s32 code;
  u8 charA;
  u8 charB;
  u8 pad[2];
} CueEntry;
s16 lookupCodeByName(u8 *, s8 *);
s32 entryHasStatus(s32);
void func_8026E26C(s32);
s32 gameFlagIsSet(s32);
s32 allGameFlagsMatch(s32);
extern CueEntry D_218F8C[];
extern s8 D_219F50[];
extern StatusText D_21A030;
extern CodeRow D_21A15C[];
extern s32 D_800305B8;
extern s32 D_80045BBC;
extern u8 *D_80045BC0[];
extern s32 D_80045C08;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 effectClock[];

/* Picks the next status code to show (from the cue table or the rotating
 * list) and writes its two characters into the status text. Returns 1 when a
 * code was shown, 0 when the cue latch is set and nothing new is shown. */
s32 updateStatusCode(void)
{
  u8 *cursor;
  CueEntry *entry;
  s32 entryIdx = (unsigned int) 0;
  s32 activeCount;
  s32 i;
  s32 __repair_result_a;
  s32 __repair_phase_a;

  *((StatusText *) D_8007C340) = D_21A030;
  cursor = D_8007C340;
  while ((*cursor) != '0')
  {
    cursor++;
  }

  if ((u32)(effectClock[0x8C] - 4) < 2U)
  {
    entryIdx = D_21A15C[D_800305B8].code;
    cursor[2] = D_80045BC0[entryIdx][0];
    cursor[3] = D_80045BC0[entryIdx][1];
    D_8007C32A = lookupCodeByName(D_8007C340, D_219F50);
    return 1;
  }
  else
    if (effectClock[0x8D] == 0)
  {
    cursor[2] = D_80045BC0[D_80045C08][0];
    cursor[3] = D_80045BC0[D_80045C08][1];
    D_80045C08++;
    if (D_80045BC0[D_80045C08] == 0)
    {
      D_80045C08 = 0;
    }
    D_8007C32A = lookupCodeByName(D_8007C340, D_219F50);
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
    __repair_phase_a = entryHasStatus(0x10);
    __repair_result_a = entryHasStatus(0x11);
    activeCount = ((__repair_phase_a & 0xFF) + (__repair_result_a & 0xFF)) + (entryHasStatus(0x1C) & 0xFF);
    if (activeCount > 0)
    {
      func_8026E26C(0x13);
    }
    if (activeCount >= 2)
    {
      func_8026E26C(0x14);
    }
    if (activeCount >= 3)
    {
      func_8026E26C(0x15);
    }
    i = entryIdx;
    while (D_218F8C[i].list != 0)
    {
      entry = &D_218F8C[i];
      if (allGameFlagsMatch(entry->list) != 0)
      {
        if (entry->code != 0)
        {
          func_8026E26C(entry->code);
        }
        {
          u8 first = entry->charA;
          u8 second = entry->charB;
          cursor[2] = first;
          cursor[3] = second;
        }
        D_8007C32A = lookupCodeByName(D_8007C340, D_219F50);
        return 1;
      }
      i++;
    }

    D_8007C32A = lookupCodeByName(D_8007C340, D_219F50);
    return 0;
  }
  D_8007C32A = lookupCodeByName(D_8007C340, D_219F50);
  return 1;
}
