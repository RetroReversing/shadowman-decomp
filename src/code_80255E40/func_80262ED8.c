#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void func_802D0B28(void *, void *, s32);
void func_802341E4(void *);
void func_802630C8(void *);
void func_8026304C(void *);
void func_802D2254(void);
void func_80263CB0(void *);
void func_80263DFC(void *);
void func_80264180(void *);
void func_80233F78(void *);
void func_8021F064(void);
extern void *D_8005EA14;
extern void *D_8002D2B4;
extern f32 D_80030C70;
extern s32 D_80030C74;
extern char D_80030C68[];
extern void *D_0020DD40[];
extern volatile s32 D_800753E4;
extern void *D_800752D8;
extern void *D_80074F70;
extern void *D_800751C8;
extern void *D_800753E8;
extern void *D_80075078;
extern void *D_80074E68;
void func_80262ED8(void)
{
  f32 fv;
  s32 mode;
  static void *dummy[] = {&&Lcase0, &&Lcase1, &&Lcase2, &&Lcase3, &&Lcase4, &&Lcase5, &&Lcase6, &&Lcase7};
  func_802D0B28(D_8005EA14, D_8002D2B4, 0);
  fv = *(f32 *)0x0020DD38;
  if (D_80030C74 != 0)
  {
    fv = *(f32 *)0x0020DD3C;
  }
  *(volatile f32 *)((char *)&D_80030C68 + 4) = fv;
  *(volatile f32 *)&D_80030C70 = fv;
  mode = D_800753E4;
  if ((u32)mode < 8U)
  {
    goto *D_0020DD40[mode];
  }
  goto Lskip;
Lcase0:
  func_802341E4(&D_800752D8);
  func_80233F78(&D_800752D8);
  goto Lskip;
Lcase1:
  func_802630C8(&D_80074F70);
  func_80233F78(&D_80074F70);
  goto Lskip;
Lcase2:
  func_8026304C(&D_800751C8);
  func_80233F78(&D_800751C8);
  goto Lskip;
Lcase3:
  func_802D2254();
  goto Lskip;
Lcase4:
  func_80263CB0(&D_800753E8);
  func_80233F78(&D_800753E8);
  goto Lskip;
Lcase5:
  func_80263DFC(&D_80075078);
  func_80233F78(&D_80075078);
  goto Lskip;
Lcase6:
  func_80264180(&D_80074E68);
  func_80233F78(&D_80074E68);
  goto Lskip;
Lcase7:
  goto Lskip;
Lskip:
  if (D_80030C74 != 0)
  {
    --D_80030C74;
  }
  func_8021F064();
}

