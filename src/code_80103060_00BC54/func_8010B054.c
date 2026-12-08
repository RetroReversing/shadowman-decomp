#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80108630();
void func_80108CDC();
void func_8010B354();
s32 func_801176C0(s32);
void func_80116D80(void *, s32, s32);
void func_80113EA0(s32, s32);
s32 func_80110784(s32, s32 *, s32, s16);
void func_80116EB0(void *, void *, s32);
void osWritebackDCacheAll(void *, s32);
s32 func_8010B164();
extern s32 D_8001FE04;
extern s32 D_8004E070[];
extern u16 D_8004E062;
extern u8 D_8004AECC[];
extern u8 D_8004EB10[];

s32 func_8010B054(s32 *arg0, s32 *arg1)
{
  s32 sp10;
  s32 temp;
  s32 end;
  s32 *blk;

  func_80108630();
  if (arg1 != NULL)
  {
    func_80116D80(D_8004EB10, 0, 1);
    func_80113EA0(arg1[0], ((s16 *)arg1)[2] * 4);
  }
  func_80108CDC();
  func_8010B354();
  temp = func_801176C0(arg0[0]);
  ((u16 *)arg0)[2] = D_8004E062;
  end = func_80110784(D_8004E070[D_8001FE04], &sp10, temp, (s16)D_8004E062);
  if (sp10 == 0) {
        return 0;
    }
blk = (s32 *)arg0[2];
blk[0xC] = D_8004E070[D_8001FE04];
((s32 *)arg0[2])[0xD] = ((end - D_8004E070[D_8001FE04]) >> 3) * 8;
arg0[6] = 1;
osWritebackDCacheAll(blk, end);
func_80116EB0(D_8004AECC, (char *)arg0 + 8, 1);
D_8001FE04 ^= 1;
return (s32)arg0;
}

