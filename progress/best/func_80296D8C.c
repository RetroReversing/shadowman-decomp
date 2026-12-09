extern void func_802427E8(void);
extern void func_802428D8(void);
extern void func_80295904(void);
extern void func_8029617C(void);
extern void func_8029D5E0(void);
extern void func_802A5A30(void);
extern s32 D_8002D2B4;
extern char D_80036C00[], D_80036C08[], D_80036C10[], D_80036C20[], D_80036D40[], D_80036D48[], D_80036D50[], D_80036D58[];
extern s32 D_80074CF8[];
extern s32 D_80075F50;
extern s32 D_8007BADC;
extern void *D_8007BAF4[];
extern u8 D_8007DB78[];

static inline s32 isListed(char *obj)
{
  s32 i;
  s32 found = 1;
  s16 id = *(s16 *)(obj + 0x70);
  if (id != -1 && id != D_8002D2B4)
  {
    found = 0;
    if (*(char **)(obj + 0x48) == D_80036C10 || *(char **)(obj + 0x48) == D_80036D40)
    {
      for (i = 0; D_80074CF8[i] != -1; )
      {
        if (D_80074CF8[i++] == id)
        {
          found = 1;
          break;
        }
      }
    }
  }
  return found;
}

void func_80296D8C(void)
{
  char *obj;
  char *next;
  char *type;

  func_8029D5E0();
  func_802428D8();
  D_8007BADC = 0;
  if (D_80075F50 & 0x800)
  {
    func_802A5A30();
  }
  obj = D_8007BAF4[0];
  while (obj != NULL)
  {
    { char *m = obj;
    next = *(char **)(m + 0x3C);
    if (*(char **)(m + 0x48) != 0)
    {
      if (isListed(m) == 1 && D_8007DB78[0x23] == 0)
      {
        if (D_8007DB78[0x20] == 1)
        {
          type = *(char **)(m + 0x48);
          if (type == D_80036C00 || type == D_80036C08 || type == D_80036C20 || type == D_80036C10 || type == D_80036D50 || type == D_80036D48 || type == D_80036D58)
          {
            (**(void (***)(char *))(m + 0x48))(m);
          }
        }
        else
        {
          (**(void (***)(char *))(m + 0x48))(m);
        }
      }
      else if (*(f32 *)(m + 0x50) != *(f32 *)0x2158F0)
      {
        *(s32 *)(m + 0x54) = 0;
      }
      (*(void (***)(char *))(m + 0x48))[1](m);
    }
    }
    obj = next;
  }
  func_80295904();
  func_8029617C();
  func_802427E8();
}
