void modelSlotRequest(void *, void *, s32);
void cameraUpdate(void *);
void func_802630C8(void *);
void func_8026304C(void *);
void updateCameraView(void);
void func_80263CB0(void *);
void updateFollowCamera(void *);
void updateCameraOrbit(void *);
void updateCameraFrame(void *);
void func_8021F064(void);
extern void *activeModelBank;
extern void *activeTeam;
extern f32 cameraLerpDivisor;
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
  modelSlotRequest(activeModelBank, activeTeam, 0);
  fv = *(f32 *)0x0020DD38;
  if (D_80030C74 != 0)
  {
    fv = *(f32 *)0x0020DD3C;
  }
  *(volatile f32 *)((char *)&D_80030C68 + 4) = fv;
  *(volatile f32 *)&cameraLerpDivisor = fv;
  mode = D_800753E4;
  if ((u32)mode < 8U)
  {
    goto *D_0020DD40[mode];
  }
  goto Lskip;
Lcase0:
  cameraUpdate(&D_800752D8);
  updateCameraFrame(&D_800752D8);
  goto Lskip;
Lcase1:
  func_802630C8(&D_80074F70);
  updateCameraFrame(&D_80074F70);
  goto Lskip;
Lcase2:
  func_8026304C(&D_800751C8);
  updateCameraFrame(&D_800751C8);
  goto Lskip;
Lcase3:
  updateCameraView();
  goto Lskip;
Lcase4:
  func_80263CB0(&D_800753E8);
  updateCameraFrame(&D_800753E8);
  goto Lskip;
Lcase5:
  updateFollowCamera(&D_80075078);
  updateCameraFrame(&D_80075078);
  goto Lskip;
Lcase6:
  updateCameraOrbit(&D_80074E68);
  updateCameraFrame(&D_80074E68);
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
