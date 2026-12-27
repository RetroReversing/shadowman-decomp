typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} TransitionVector;
typedef struct 
{
  u8 pad00[0x24];
  TransitionVector origin;
  u8 pad30[0x28];
  TransitionVector offset;
  u8 pad64[0xD];
  s8 field71;
} TransitionData;
typedef struct 
{
  u8 pad00[8];
  TransitionData *data;
  u8 pad0C[8];
  s16 type;
  s16 state;
} Transition;
extern void queueStepperSound(s32, s16, s32, s32);
extern void queueSoundWithPan(s16, s32, s32);
extern void func_80109DB4();
extern void sendPulseRequest(void);
extern void requestDmaSync(void *);
extern void mtxMulPoint(f32, f32, f32, void *, void *);
extern f32 distanceSquared3d(void *, void *);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern void releaseTransitionObject(void *);
extern void setMenuCursorToObject(s16);
extern void setCameraAimPos(void *, void *, void *);
extern void dispatchSlotHandler(s32, s32);
extern void setGameFlag(s32);
extern void recordObjImpact(void *, unsigned short);
extern void sweepLevelTargetPath(void *, void *, f32);
extern void updateTargetImageBank(s32);
extern s8 D_8001FDF2;
extern s8 gDrainFramesRequested;
extern s8 fallbackModelSlot;
extern u8 D_8007335C;
extern u8 objectUpdatesPaused;
extern s32 activeTeam;
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 gInputPressed;
extern s32 D_8002DC60;
extern s32 slotPhase;
extern s32 targetDistanceBand;
extern u16 gLastStepperSound;
extern s32 gFragTimeSteps[];
extern u8 D_25EB34;
extern u8 *gSpeechScriptBase;
extern s32 sweepHitFlag;
extern s32 D_80073368;
extern s32 currentLevel;
extern s32 activeCameraMode;
extern Transition *gSlotState;
extern u8 D_800751C8[];
extern u8 animSlotIndices[];
extern u8 levelTarget[];
extern u8 D_80075598[];
extern u8 gMenuState[];
extern TransitionVector stepperSoundOrigin;
inline static u8 *inline_fn()
{
  return &D_25EB34;
}

/* When the player gets close to a transition trigger, plays its sound, starts the fade, and queues the transition effect; then counts down and resets when released. */ void updateProximityTransition(Transition *transition)
{
  TransitionVector position;
  TransitionVector nearOrigin;
  TransitionData *data;
  s32 timer;
  TransitionVector *playerPos;
  f32 angle;
  s32 flagOn;
  data = transition->data;
  if (transition->state == 0x10)
  {
    return;
  }
  flagOn = 1;
  if (objectUpdatesPaused == flagOn)
  {
    return;
  }
  if (transition->state == 0)
  {
    playerPos = &stepperSoundOrigin;
    if (!(distanceSquared3d(playerPos, &data->origin) < (*((f32 *) 0x202EEC))))
    {
      return;
    }
    nearOrigin = data->origin;
    nearOrigin.y += *((f32 *) 0x202EF0);
    sweepLevelTargetPath(&nearOrigin, playerPos, 1.0f);
    if (sweepHitFlag != 0)
    {
      return;
    }
    D_8007335C = 0;
    D_80073368 = (s16) (*((volatile u16 *) (&gLastStepperSound)));
    switch (currentLevel)
    {
      case 1: case 17:
        queueStepperSound(0x14, 0xA, 1, 0x7F);
        break;

      case 6: case 7: case 8: case 10: case 11: case 13: case 15:
        queueStepperSound(0x14, 0x3D, 1, 0x7F);
        break;

      case 2: case 18: goto skipSound;
      default:
        queueStepperSound(0x14, 0x1A, 1, 0x7F);
        break;

    }

    D_8007335C = 1;
  skipSound:
    do
    {
      requestDmaSync(gMenuState);
    }
    while (0);
    sendPulseRequest();
    if (transition->type == 0x15)
    {
      position.x = *((f32 *) 0x202F40);
      position.z = (position.y = *((f32 *) 0x202F44));
    }
    else
    {
      angle = *((f32 *) 0x202F48);
      mtxMulPoint(angle, angle, 20.0f, &position, D_80075598 + 4);
    }
    position.x += data->offset.x;
    position.y += data->offset.y;
    activeCameraMode = 3;
    position.z += data->offset.z;
    activeTeam = data->field71;
    setCameraAimPos(D_800751C8, &position, &data->origin);
    transition->state = 1;
    D_8002DC60 = -0x1CC;
    switch ((s16) (transition->type - 0xC))
    {
      case 7:
        setGameFlag(0x43);
        updateTargetImageBank(0);
        goto defaultAction;

      case 14:
        dispatchSlotHandler(6, 0xC);
        goto defaultAction;

      case 18:
        dispatchSlotHandler(7, 0x14);
        break;

      case 0: case 1:
        dispatchSlotHandler(9, 0x28);
        goto defaultAction;

      case 10:
        queueSoundWithPan(0x35, 0x3F, 0x7FFF);
        break;

      case 11: break;
      default:
        defaultAction:
      func_80109DB4(4);

        break;

      case 8:
        func_80109DB4(4);
        if (currentLevel == 0x12)
      {
        setGameFlag(0x82);
      }
        if (currentLevel == 0x11)
      {
        setGameFlag(0x81);
      }
        if (currentLevel == 0x13)
      {
        setGameFlag(0x80);
      }
        break;

    }

    queueEffectRequest(levelTarget, animSlotIndices, 0, 0xA, 0, 2);
    targetDistanceBand = 0;
    gSlotState->state = 1;
    gInputPressed.value = 0;
    return;
  }
  timer = D_8002DC60 + gFragTimeSteps[1];
  D_8002DC60 = timer;
  if (timer >= (-0x1D))
  {
    activeCameraMode = 0;
    slotPhase = 1;
    activeTeam = fallbackModelSlot;
    gSlotState->state = 2;
    recordObjImpact(data, 0);
    if (D_8007335C != 0)
    {
      D_8001FDF2 = flagOn;
      D_8007335C = 0;
    }
  }
  else
  {
    if ((timer < (-0x167)) || (gInputPressed.value == 0))
    {
      return;
    }
    activeCameraMode = 0;
    slotPhase = 1;
    gInputPressed.value = 0;
    activeTeam = fallbackModelSlot;
    gSlotState->state = 2;
    if (D_8007335C != 0)
    {
      D_8001FDF2 = flagOn;
      D_8007335C = 0;
    }
    recordObjImpact(data, 0);
  }
  releaseTransitionObject(transition);
  if (transition->type != 0x13)
  {
    setMenuCursorToObject(transition->type);
    gDrainFramesRequested = flagOn;
    gSpeechScriptBase = &D_25EB34;
  }
}

