typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct
{
  s16 m0;
  s16 m2;
  s16 m4;
  s16 m6;
} SfxPair;
typedef struct
{
  u32 state;
  Vec3f pos;
  f32 target;
  s32 handle;
} LiftState;
typedef struct
{
  u8 pad0[0x24];
  Vec3f pos;
  u8 pad30[0x6C - 0x30];
  LiftState *state;
  u8 pad70[0x7A - 0x70];
  s16 mode;
} LiftObj;
typedef struct
{
  u8 pad0[0x8];
  LiftObj *obj;
} LiftArg;
s32 playPositionalSound(s32, Vec3f *, s32);
s32 queuePointEffect(Vec3f *, s32, s32);
void releaseSoundEntry(s32);
void stopSoundHandle(s32);
void ensureSwirlEffect(void);
extern s32 liftHeightLevel9;
extern s32 liftHeightDefault;
extern SfxPair liftSfxTable[];
extern s32 liftSoundHandle;
extern s32 currentLevel;
extern f32 gFragVelocityScale;
void updateLiftObject(LiftArg *liftArg)
{
  LiftObj *lift;
  LiftState *liftState;
  s32 sfxIndex;
  s32 *heightStepPtr;
  lift = liftArg->obj;
  liftState = lift->state;
  if (currentLevel == 9)
  {
    sfxIndex = 0;
    heightStepPtr = &liftHeightLevel9;
  }
  else
  {
    sfxIndex = 1;
    heightStepPtr = &liftHeightDefault;
  }
  switch (lift->mode)
  {
    case 0:
      switch (liftState->state)
    {
      case 0:
        liftState->pos = lift->pos;
        if ((*heightStepPtr) != 0)
      {
        lift->pos.y = liftState->pos.y - (((f32) (*heightStepPtr)) * (*((f32 *) 0x20331C)));
      }
        liftState->target = lift->pos.y;
        liftState->state = 1;
        break;

      case 1:
        liftState->target = liftState->pos.y - (((f32) (*heightStepPtr)) * (*((f32 *) 0x203320)));
        if (lift->pos.y != liftState->target)
      {
        liftState->state = 2;
        liftSoundHandle = playPositionalSound(liftSfxTable[sfxIndex].m2, &lift->pos, 1);
      }
        break;

      case 2:
        lift->pos.y -= gFragVelocityScale * (*((f32 *) 0x203324));
        if (lift->pos.y < liftState->target)
      {
        lift->pos.y = liftState->target;
        liftState->state = 1;
        stopSoundHandle(liftSoundHandle);
        playPositionalSound(liftSfxTable[sfxIndex].m6, &lift->pos, 0);
      }
        break;

    }

      break;

    case 1:
      switch (liftState->state)
    {
      case 1:
        liftState->target = liftState->pos.y;
        if (lift->pos.y != liftState->target)
      {
        liftState->state = 2;
        liftState->handle = queuePointEffect(&lift->pos, 0x7F, -1);
      }
        break;

      case 2:
        lift->pos.y += gFragVelocityScale * (*((f32 *) 0x203328));
        if (liftState->target < lift->pos.y)
      {
        lift->pos.y = liftState->target;
        liftState->state = 1;
        ensureSwirlEffect();
        playPositionalSound(0x1B4, &lift->pos, 0);
        releaseSoundEntry(liftState->handle);
      }
        break;

      case 4:
        lift->pos.y -= gFragVelocityScale * (*((f32 *) 0x20332C));
        if (lift->pos.y < liftState->target)
      {
        lift->pos.y = liftState->target;
        liftState->state = 3;
      }
        break;

    }

      break;

    case 100:
      liftState->target = liftState->pos.y - (((f32) (*heightStepPtr)) * (*((f32 *) 0x203330)));
      liftState->state = 4;
      lift->mode = 1;
      break;

    case 200:
 do { liftState->target = liftState->pos.y; } while (0);
      lift->pos.y = liftState->pos.y;
      liftState->state = 3;
      break;

  }

}
