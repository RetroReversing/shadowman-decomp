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
extern void func_80107D8C(s32, s16, s32, s32);
extern void func_80108AAC(s16, s32, s32);
extern void func_80109DB4();
extern void func_8022B090(void);
extern void requestDmaSync(void *);
extern void mtxMulPoint(f32, f32, f32, void *, void *);
extern f32 func_8023B800(void *, void *);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern void func_8024C030(void *);
extern void func_8025F15C(s16);
extern void func_80263020(void *, void *, void *);
extern void func_80268E6C(s32, s32);
extern void setGameFlag(s32);
extern void func_8026E4CC(void *, unsigned short);
extern void func_802BAAF8(void *, void *, f32);
extern void func_802BF468(s32);
extern s8 D_8001FDF2;
extern s8 D_8002C1BC;
extern s8 D_800755D9;
extern u8 D_8007335C;
extern u8 objectUpdatesPaused;
extern s32 activeTeam;
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 gInputPressed;
extern s32 D_8002DC60;
extern s32 D_80030C74;
extern s32 D_80045C40;
extern u16 D_8004DF18;
extern s32 gFragTimeSteps[];
extern u8 D_25EB34;
extern u8 *D_80052778;
extern s32 sweepHitFlag;
extern s32 D_80073368;
extern s32 currentLevel;
extern s32 D_800753E4;
extern Transition *D_80075510;
extern u8 D_800751C8[];
extern u8 effectMatrices[];
extern u8 levelTarget[];
extern u8 D_80075598[];
extern u8 gMenuState[];
extern TransitionVector stepperSoundPos;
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
    playerPos = &stepperSoundPos;
    if (!(func_8023B800(playerPos, &data->origin) < (*((f32 *) 0x202EEC))))
    {
      return;
    }
    nearOrigin = data->origin;
    nearOrigin.y += *((f32 *) 0x202EF0);
    func_802BAAF8(&nearOrigin, playerPos, 1.0f);
    if (sweepHitFlag != 0)
    {
      return;
    }
    D_8007335C = 0;
    D_80073368 = (s16) (*((volatile u16 *) (&D_8004DF18)));
    switch (currentLevel)
    {
      case 1: case 17:
        func_80107D8C(0x14, 0xA, 1, 0x7F);
        break;

      case 6: case 7: case 8: case 10: case 11: case 13: case 15:
        func_80107D8C(0x14, 0x3D, 1, 0x7F);
        break;

      case 2: case 18: goto skipSound;
      default:
        func_80107D8C(0x14, 0x1A, 1, 0x7F);
        break;

    }

    D_8007335C = 1;
  skipSound:
    do
    {
      requestDmaSync(gMenuState);
    }
    while (0);
    func_8022B090();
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
    D_800753E4 = 3;
    position.z += data->offset.z;
    activeTeam = data->field71;
    func_80263020(D_800751C8, &position, &data->origin);
    transition->state = 1;
    D_8002DC60 = -0x1CC;
    switch ((s16) (transition->type - 0xC))
    {
      case 7:
        setGameFlag(0x43);
        func_802BF468(0);
        goto defaultAction;

      case 14:
        func_80268E6C(6, 0xC);
        goto defaultAction;

      case 18:
        func_80268E6C(7, 0x14);
        break;

      case 0: case 1:
        func_80268E6C(9, 0x28);
        goto defaultAction;

      case 10:
        func_80108AAC(0x35, 0x3F, 0x7FFF);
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

    queueEffectRequest(levelTarget, effectMatrices, 0, 0xA, 0, 2);
    D_80045C40 = 0;
    D_80075510->state = 1;
    gInputPressed.value = 0;
    return;
  }
  timer = D_8002DC60 + gFragTimeSteps[1];
  D_8002DC60 = timer;
  if (timer >= (-0x1D))
  {
    D_800753E4 = 0;
    D_80030C74 = 1;
    activeTeam = D_800755D9;
    D_80075510->state = 2;
    func_8026E4CC(data, 0);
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
    D_800753E4 = 0;
    D_80030C74 = 1;
    gInputPressed.value = 0;
    activeTeam = D_800755D9;
    D_80075510->state = 2;
    if (D_8007335C != 0)
    {
      D_8001FDF2 = flagOn;
      D_8007335C = 0;
    }
    func_8026E4CC(data, 0);
  }
  func_8024C030(transition);
  if (transition->type != 0x13)
  {
    func_8025F15C(transition->type);
    D_8002C1BC = flagOn;
    D_80052778 = &D_25EB34;
  }
}

