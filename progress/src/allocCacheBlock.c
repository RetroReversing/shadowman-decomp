void memsetBytes(s32, s32, s32);
s32 func_8022FBA0(s32);
s32 func_8022FCBC(s32, s32);
s32 defragmentCacheSlots();
extern u16 D_8002D260;
s32 allocCacheBlock(s32 arg0) {
  u32 i;
  s32 r;
  s32 seed;
  u16 t;
  t = D_8002D260 + 1;
  D_8002D260 = t;
  if ((u32)(t & 0xFFFF) >= 0x7FFFU) D_8002D260 = 0;
  i = 1;
  seed = D_8002D260 | 0x8000;
  do {
    r = func_8022FCBC(arg0, seed);
    if (r != 0) {
      memsetBytes(r, 0, arg0);
      return r;
    }
    if (i < 0x32U) func_8022FBA0(0);
    else func_8022FBA0(1);
    i++;
    defragmentCacheSlots();
  } while (i < 0x64U);
  return 0;
}
