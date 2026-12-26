typedef struct 
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  s32 fC;
  s32 f10;
} Ctx;
extern Ctx gPathNodeHeader;
extern s32 D_80036934;
extern s32 D_80036940;
extern s32 D_80036948;
extern s32 D_8003694C;
s32 allocZeroedBlock(s32, s32, s32);
inline static int inline_fn()
{
  return gPathNodeHeader.fC * 4;
}

s32 func_802924F8(void)
{
  D_80036934 = allocZeroedBlock(gPathNodeHeader.f10 * inline_fn(), 2, 0);
  D_80036948 = 0;
  D_8003694C = allocZeroedBlock(gPathNodeHeader.f8 << 2, 2, 0);
  D_80036940 = allocZeroedBlock(gPathNodeHeader.fC << 2, 2, 0);
  return 1;
}

