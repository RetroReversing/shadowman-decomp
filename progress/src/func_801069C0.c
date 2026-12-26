extern char D_8004CA38[];
s32 allocZeroedBlock();
s32 func_80116790();
s32 func_801171A0();

s32 func_801069C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 obj;
  s32 base;

  obj = allocZeroedBlock(0x230, 3, 0);
  if (arg3 == 0xA && arg2 == 0x7A) {
    base = (s32) D_8004CA38;
  } else {
    base = allocZeroedBlock(arg1 * 8, 3, 0);
  }
  func_80116790(obj, arg3, arg0, 0, base + arg1 * 8, arg2);
  func_801171A0(obj);
  return obj;
}
