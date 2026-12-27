typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct 
{
  s32 mode;
  s32 unk04;
  s32 direction;
  Vec origin;
} State;
typedef struct 
{
  Vec pos;
  u8 unk0C[0x10];
  f32 yaw;
  u8 unk20[4];
  Vec anchor;
  u8 unk30[4];
  f32 basis[3][3];
  u8 unk58[0x14];
  State *state;
} Actor;
typedef struct 
{
  u8 unk00[8];
  Actor *actor;
} Object;
typedef struct 
{
  u8 unk00[0x160];
  s32 active;
  u8 unk164[0x12];
  s16 enabled;
  s16 index;
} Control;
typedef struct 
{
  s32 id;
  Actor *actor;
  s32 unk08;
} Entry;
typedef struct 
{
  u8 unk00[0x1C];
  f32 yaw;
  u8 unk20[4];
  Vec pos;
} Camera;
typedef struct 
{
  u8 unk00[4];
  s16 anim;
} Animation;
extern Control sweepContacts;
extern Entry gSweepContacts[];
extern s32 lastImageBankFlags;
extern s32 gSweepMesh;
extern Animation animSlotIndices;
extern Camera levelTarget;
extern u8 stepperSoundOrigin[];
extern Vec effectTargetTravel;
f32 sqrtf(f32, f32);
void func_80109DB4(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void spawnSurfaceEffect(f32, void *, s32, s32);
void startEffectSlot(s32, s32);
void resetStepperSystem(s32);
/* While this actor is the selected control target in mode 0, swings the camera behind it when it faces the right way, or plays the cue sound otherwise. */ void updateCameraBehindActor(Object *obj)
{
  Vec offset;
  Vec result;
  struct 
  {
    f32 unk38;
    f32 angle;
    f32 unk40[2];
    f32 dx;
    f32 unk4C;
    f32 dz;
    f32 unk54;
  } scratch;
  Actor *actor = obj->actor;
  State *state = actor->state;
  Control *control;
  Entry *entries;
  s32 id;
  Entry *entry;
  Actor *selected;
  Camera *cam;
  f32 x;
  f32 y;
  f32 z;
  f32 zAngle;
  f32 dist;
  f32 turn;
  f32 diff;
  s32 intDiff;
  f32 step;
  s32 direction;
  f32(*basis)[3];
  f32 oy;
  f32 oz;
  f32 newX;
  f32 newY;
  f32 newZ;
  f32 deltaZ;
  Vec *delta;
  Animation *anim;
  u8 *arg;
  f32 fz;
  if (state->mode != 0)
  {
    return;
  }
  control = &sweepContacts;
  if ((!control->active) || (!control->enabled))
  {
    return;
  }
  entries = gSweepContacts;
  entry = entries + control->index;
  id = entry->id;
  selected = entry->actor;
  gSweepMesh = id;
  if (selected != actor)
  {
    return;
  }
  if (lastImageBankFlags & 1)
  {
    cam = &levelTarget;
    x = actor->pos.x - cam->pos.x;
    y = actor->pos.y - cam->pos.y;
    z = actor->pos.z - cam->pos.z;
    scratch.dx = x;
    zAngle = actor->pos.z - cam->pos.z;
    scratch.dz = zAngle;
    dist = ((x * x) + (y * y)) + (z * z);
    {
      f32 a = sqrtf(x, zAngle) * 57.295776f;
      turn = 360.0f;
      diff = __builtin_fabsf(cam->yaw - a);
      scratch.angle = a;
      if (turn < diff)
      {
        diff -= turn;
      }
    }
    if (!((diff < 30.0f) || (330.0f < diff)))
    {
      return;
    }
    if (!(dist < 29584.0f))
    {
      return;
    }
    resetStepperSystem(1);
    startEffectSlot(1, 9);
    startEffectSlot(1, 0xD);
    intDiff = (s32) (cam->yaw - actor->yaw);
    if (intDiff < 0)
    {
      intDiff = -intDiff;
    }
    diff = (f32) intDiff;
    if (turn <= diff)
    {
      f32 loopTurn = turn;
      do
      {
        diff -= loopTurn;
      }
      while (loopTurn <= diff);
    }
    if (diff < 0.0f)
    {
      f32 fullTurn = 360.0f;
      loop_1:
      {
        diff += fullTurn;
      }

      do
      {
        if (diff < 0.0f)
        {
          goto loop_1;
        }
      }
      while (0);
    }
    {
      if ((diff < 200.0f) && (160.0f < diff)) { Vec *offsetPtr; f32 oy; f32 oz; f32 (*basis)[3]; f32 newX; f32 newY; f32 newZ; f32 fz; 
state->mode = 2;
state->origin = actor->anchor;
queueEffectRequest(&levelTarget, &animSlotIndices, 0x50, 0xA, 0, 2);
do {
cam = &levelTarget;
cam->yaw = actor->yaw - 180.0f;
} while (0);
state->direction = 1;
offset.x = 0.0f; offset.y = 0.0f; offset.z = 190.0f;
offsetPtr = &offset;
basis = actor->basis; oy = offsetPtr->y; oz = offsetPtr->z;
result.x = (oy * basis[0][1]) + (oz * basis[0][2]);
result.y = (oy * basis[1][1]) + (oz * basis[1][2]);
result.z = (oy * basis[2][1]) + (oz * basis[2][2]);

        result.x += actor->pos.x; result.y += actor->pos.y; fz = result.z + actor->pos.z;
        newX = result.x - cam->pos.x; newY = result.y - cam->pos.y;
        effectTargetTravel.x = newX; newZ = fz - cam->pos.z; effectTargetTravel.y = newY; result.z = fz;
        cam->pos = result;
        effectTargetTravel.z = newZ;
} else if ((diff < 20.0f) || (340.0f < diff)) { Vec *offsetPtr; f32 oy; f32 oz; f32 (*basis)[3]; f32 newX; f32 newY; f32 newZ; f32 fz; 
state->mode = 2;
state->origin = actor->anchor;
queueEffectRequest(&levelTarget, &animSlotIndices, 0x50, 0xA, 0, 2);
cam = &levelTarget;
do {
cam->yaw = actor->yaw;
state->direction = -1;
offset.x = 0.0f; offset.y = 0.0f; offset.z = -190.0f;
offsetPtr = &offset;
basis = actor->basis; oy = offsetPtr->y; oz = offsetPtr->z;
result.x = (oy * basis[0][1]) + (oz * basis[0][2]);
result.y = (oy * basis[1][1]) + (oz * basis[1][2]);
result.z = (oy * basis[2][1]) + (oz * basis[2][2]);

        result.x += actor->pos.x; result.y += actor->pos.y; fz = result.z + actor->pos.z;
        newX = result.x - cam->pos.x; newY = result.y - cam->pos.y;
        effectTargetTravel.x = newX; newZ = fz - cam->pos.z; effectTargetTravel.y = newY; result.z = fz;
        cam->pos = result;
        effectTargetTravel.z = newZ;

} while (0);}
    }
  }
  else
  {
    anim = &animSlotIndices;
    if (anim->anim != 0x90)
    {
      func_80109DB4(0);
      arg = stepperSoundOrigin;
      spawnSurfaceEffect(1000.0f, arg, 3, 0);
      queueEffectRequest(arg - 0x24, anim, 0x90, 0xA, 0, 2);
    }
  }
}

