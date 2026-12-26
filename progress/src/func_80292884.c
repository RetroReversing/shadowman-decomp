typedef struct { s32 pad0; s32 pad4; s32 f8; u32 fC; s32 f10; } Ctx;
extern Ctx gPathNodeHeader;
extern s32 *D_80036934;
extern u32 *D_80036940;
extern u32 D_80036948;
extern s32 *D_8003694C;
extern s32 D_80036950;
u32 func_80292CDC(s32);
s32 func_80292884(void)
{
  u32 slot;
  u32 count;
  u32 i;
  s32 *list;
  s32 id;
  s32 stride;
  slot = D_80036948 % gPathNodeHeader.fC;
  i = 0;
  stride = gPathNodeHeader.f10;
  count = D_80036940[slot];
  D_80036940[slot] = 0;
  D_80036950 -= count;
  list = &D_80036934[slot * stride];
  for (; i < count; i++)
  {
    id = list[i];
    if (D_8003694C[id] == -1)
    {
      D_8003694C[id] = D_80036948;
      func_80292CDC(id);
    }
  }
  return count;
}
