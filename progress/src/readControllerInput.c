#define CF(addr) (*(f32 *)(addr))
typedef struct
{
  s8 x;
  s8 y;
  u8 pad2[4];
} InputAxes;
typedef struct
{
  u8 pad0[0x190];
  InputAxes axes[4];
  volatile u32 buttons[4];
} InputState;
extern InputState gControllerState;
extern u8 D_25D6EC[];
extern u8 *gSpeechScriptBase[];
extern s32 activeCameraMode[];
extern u16 gCurrentRecord[];
extern volatile f32 gLevelTargetMoveScale;
extern volatile f32 D_8002D414;
extern volatile f32 gEffectTime;
extern volatile f32 D_8002D41C;
extern u32 gInputFlags;
extern u32 gInputPressed;
/* Reads the controller for the active port into gInputFlags: stick directions become analog flags, mapped buttons become action flags, and gInputPressed gets the newly pressed ones. */ void readControllerInput(void)
{
  short index = 0;
  u32 flags = 0;
  s8 value;
  f32 zero;
  u32 previous;
  if (activeCameraMode[0] == 2)
  {
    index = gSpeechScriptBase[0] == D_25D6EC;
  }
  value = gControllerState.axes[(u8) index].y;
  if (value >= 31)
  {
    volatile f32 *axis = &gEffectTime;
    flags = 1;
    *axis = (value < 75) ? (((f32) value) - CF(0x2025bc)) : (CF(0x2025c0));
    gEffectTime *= CF(0x2025c4);
  }
  value = gControllerState.axes[(u8) index].y;
  if (value < (-30))
  {
    volatile f32 *axis = &D_8002D41C;
    flags |= 2;
    *axis = (value >= (-74)) ? (((f32) value) + CF(0x2025c8)) : (CF(0x2025cc));
    D_8002D41C *= CF(0x2025d0);
  }
  value = gControllerState.axes[(u8) index].x;
  if (value < (-30))
  {
    volatile f32 *axis = &gLevelTargetMoveScale;
    flags |= 4;
    *axis = (value >= (-74)) ? (((f32) value) + CF(0x2025d4)) : (CF(0x2025d8));
    gLevelTargetMoveScale *= CF(0x2025dc);
  }
  value = gControllerState.axes[(u8) index].x;
  if (value >= 31)
  {
    volatile f32 *axis = &D_8002D414;
    flags |= 8;
    *axis = (value < 75) ? (((f32) value) - CF(0x2025e0)) : (CF(0x2025e4));
    D_8002D414 *= CF(0x2025e8);
  }
  if ((gCurrentRecord[5] != 0) && (gControllerState.buttons[index] & gCurrentRecord[5]))
  {
    flags |= 0x8000;
  }
  if ((gCurrentRecord[4] != 0) && (gControllerState.buttons[index] & gCurrentRecord[4]))
  {
    flags |= 0x40;
  }
  if ((gCurrentRecord[6] != 0) && (gControllerState.buttons[index] & gCurrentRecord[6]))
  {
    flags |= 0x400;
  }
  if ((gCurrentRecord[7] != 0) && (gControllerState.buttons[index] & gCurrentRecord[7]))
  {
    flags |= 0x2000;
  }
  if ((gCurrentRecord[1] != 0) && (gControllerState.buttons[index] & gCurrentRecord[1]))
  {
    flags |= 0x20;
  }
  if ((gCurrentRecord[2] != 0) && (gControllerState.buttons[index] & gCurrentRecord[2]))
  {
    flags |= 0x800000;
  }
  if ((gCurrentRecord[3] != 0) && (gControllerState.buttons[index] & gCurrentRecord[3]))
  {
    flags |= 0x1000000;
  }
  if ((gCurrentRecord[8] != 0) && (gControllerState.buttons[index] & gCurrentRecord[8]))
  {
    flags |= 0x100;
  }
  if ((gCurrentRecord[9] != 0) && (gControllerState.buttons[index] & gCurrentRecord[9]))
  {
    flags |= 0x200;
  }
  if ((gCurrentRecord[0] != 0) && (gControllerState.buttons[index] & gCurrentRecord[0]))
  {
    flags |= 0x80;
  }
  if ((gCurrentRecord[12] != 0) && (gControllerState.buttons[index] & gCurrentRecord[12]))
  {
    flags |= 0x40000;
  }
  if ((gCurrentRecord[13] != 0) && (gControllerState.buttons[index] & gCurrentRecord[13]))
  {
    flags |= 0x80000;
  }
  if ((gCurrentRecord[10] != 0) && (gControllerState.buttons[index] & gCurrentRecord[10]))
  {
    flags |= 0x10000;
  }
  if ((gCurrentRecord[11] != 0) && (gControllerState.buttons[index] & gCurrentRecord[11]))
  {
    flags |= 0x20000;
  }
  if ((gCurrentRecord[14] != 0) && (gControllerState.buttons[index] & gCurrentRecord[14]))
  {
    flags |= 0x100000;
  }
  if (gControllerState.buttons[index] & 0x1000)
  {
    flags |= 0x4000;
  }
  if (gSpeechScriptBase[0] != D_25D6EC)
  {
    zero = CF(0x2025EC);
    D_8002D41C = zero;
    gEffectTime = zero;
    D_8002D414 = zero;
    gLevelTargetMoveScale = zero;
  }
  previous = gInputFlags;
  gInputFlags = flags;
  gInputPressed = flags ^ (previous & flags);
}
