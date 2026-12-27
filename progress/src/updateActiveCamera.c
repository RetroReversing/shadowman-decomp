void modelSlotRequest(void *, void *, s32);
void cameraUpdate(void *);
void func_802630C8(void *);
void aimCameraAtTarget(void *);
void updateCameraView(void);
void updateCameraPose(void *);
void updateFollowCamera(void *);
void updateCameraOrbit(void *);
void updateCameraFrame(void *);
void initEffectPool(void);
extern void *activeModelBank;
extern void *activeTeam;
extern f32 cameraLerpDivisor;
extern s32 slotPhase;
extern char D_80030C68[];
extern void *D_0020DD40[];
extern volatile s32 activeCameraMode;
extern void *D_800752D8;
extern void *D_80074F70;
extern void *D_800751C8;
extern void *D_800753E8;
extern void *D_80075078;
extern void *orbitCamera;
/* Per-frame camera update: refreshes the active team's model slot, sets the camera lerp divisor, and runs the camera for the current mode. */ void updateActiveCamera(void)
{
  f32 lerpDivisor;
  s32 cameraTierUpFlag;
  static void *dummy[] = {&&Lcase0, &&Lcase1, &&Lcase2, &&Lcase3, &&Lcase4, &&Lcase5, &&Lcase6, &&Lcase7};
  modelSlotRequest(activeModelBank, activeTeam, 0);
  lerpDivisor = *(f32 *)0x0020DD38;
  if (slotPhase != 0)
  {
    lerpDivisor = *(f32 *)0x0020DD3C;
  }
  *(volatile f32 *)((char *)&D_80030C68 + 4) = lerpDivisor;
  *(volatile f32 *)&cameraLerpDivisor = lerpDivisor;
  cameraTierUpFlag = activeCameraMode;
  if ((u32)cameraTierUpFlag < 8U)
  {
    goto *D_0020DD40[cameraTierUpFlag];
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
  aimCameraAtTarget(&D_800751C8);
  updateCameraFrame(&D_800751C8);
  goto Lskip;
Lcase3:
  updateCameraView();
  goto Lskip;
Lcase4:
  updateCameraPose(&D_800753E8);
  updateCameraFrame(&D_800753E8);
  goto Lskip;
Lcase5:
  updateFollowCamera(&D_80075078);
  updateCameraFrame(&D_80075078);
  goto Lskip;
Lcase6:
  updateCameraOrbit(&orbitCamera);
  updateCameraFrame(&orbitCamera);
  goto Lskip;
Lcase7:
  goto Lskip;
Lskip:
  if (slotPhase != 0)
  {
    --slotPhase;
  }
  initEffectPool();
}
