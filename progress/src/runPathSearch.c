typedef struct 
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  s32 fC;
  s32 f10;
} Ctx;
extern Ctx gPathNodeHeader;
extern s32 D_8003693C;
extern s32 D_80036940;
extern s32 D_80036948;
extern s32 D_8003694C;
extern s32 D_80036950;
s32 memsetBytes(s32, s32, s32);
s32 func_80292884(void);
s32 func_80292CDC(s32);
void runPathSearch(s16 a, s16 b)
{
  if ((a < 0) || (((u32) a) >= ((u32) gPathNodeHeader.f8)))
  {
    return;
  }
  memsetBytes(D_8003694C, -1, gPathNodeHeader.f8 * 4);
  memsetBytes(D_80036940, 0, gPathNodeHeader.fC * 4);
  D_80036948 = 0;
  D_8003693C = a;
  ((s32 *) D_8003694C)[a] = 0;
  func_80292CDC(a);
  while (D_80036950 && --b > 0)
  {
    D_80036948++;
    func_80292884();
  }
}
