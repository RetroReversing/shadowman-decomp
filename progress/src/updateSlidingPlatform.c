typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct 
{
  u8 pad0[0x24];
  Vec pos;
  u8 pad30[4];
  f32 m[3][3];
  u8 pad58[0x14];
  void *unk6C;
} Obj;
typedef struct 
{
  s32 state;
  u8 pad4[8];
  Vec pos;
  f32 t;
  s32 snd;
} State;
typedef struct 
{
  u8 pad0[0xC];
  Vec off;
} Info;
typedef struct 
{
  u8 pad0[8];
  Obj *obj;
  Info *info;
  u8 pad10[4];
  s16 id;
} Arg;
s32 playPositionalSound(s32, Vec *, s32);
s32 queuePointEffect(Vec *, s32, s32);
s32 releaseSoundEntry(s32);
f32 vecDistance(void *, Vec *);
s32 startNearbyPathNodeTravel(Obj *, f32);
extern s32 D_8002DC40;
extern s32 currentLevel;
extern f32 gMotionStep;
extern u8 stepperSoundOrigin[];
inline static void rotate(Vec *out, Vec *in, f32 (*m)[3])
{
  out->x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  out->y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

/* Slides the platform out along its offset when the stepper sound position is near, returns it when released, and plays positional sounds on each transition. */ void updateSlidingPlatform(Arg *args)
{
  Obj *obj = args->obj;
  State *slideState = obj->unk6C;
  Info *info = args->info;
  Vec *pos;
  Vec offset;
  Vec out;
  f32 prevT;
  startNearbyPathNodeTravel(obj, 40000.0f);
  switch (slideState->state)
  {
    case 3:
        pos = &obj->pos;
        {
      f32 dist = vecDistance(stepperSoundOrigin, pos);
      D_8002DC40 = 1;
      if ((*((f32 *) 0x202E30)) < dist)
      {
        if (args->id == 0x164)
        {
          slideState->snd = queuePointEffect(pos, 0x7F, 0xF4);
        }
        slideState->state = 2;
        if (args->id == 0x21F)
        {
          playPositionalSound(0x184, pos, 0);
        }
        if (currentLevel == 0xE)
        {
          playPositionalSound(-1, pos, 0);
        }
      }
    }
        break;

    case 2:
        prevT = slideState->t;
        D_8002DC40 = 1;
        slideState->t -= gMotionStep * (*((f32 *) 0x202E34));
        if (slideState->t <= 0.0f)
    {
      slideState->t = 0.0f;
      slideState->state = 0;
      if (currentLevel == 0xE)
      {
        playPositionalSound(0x1CE, &obj->pos, 0);
      }
      obj->pos = slideState->pos;
      if (args->id == 0x164)
      {
        releaseSoundEntry(slideState->snd);
        slideState->snd = 0;
      }
      break;
    }
        if (((args->id == 0x21F) && ((*((f32 *) 0x202E38)) < prevT)) && (slideState->t <= (*((f32 *) 0x202E38))))
    {
      playPositionalSound(0x182, &obj->pos, 0);
    }
        offset.x = slideState->t * info->off.x;
        offset.y = slideState->t * info->off.y;
        offset.z = slideState->t * info->off.z;
        rotate(&out, &offset, obj->m);
        obj->pos.x = slideState->pos.x + out.x;
        obj->pos.y = slideState->pos.y + out.y;
        obj->pos.z = slideState->pos.z + out.z;
        break;

    case 1:
        slideState->t += gMotionStep * (*((f32 *) 0x202E3C));
        D_8002DC40 = 1;
        if ((*((f32 *) 0x202E40)) <= slideState->t)
    {
      slideState->t = *((f32 *) 0x202E40);
      slideState->state = 3;
      if (args->id == 0x21F)
      {
        playPositionalSound(0x183, &obj->pos, 0);
      }
      if (args->id == 0x164)
      {
        releaseSoundEntry(slideState->snd);
        slideState->snd = 0;
      }
    }
        offset.x = slideState->t * info->off.x;
        offset.y = slideState->t * info->off.y;
        offset.z = slideState->t * info->off.z;
        rotate(&out, &offset, obj->m);
        obj->pos.x = slideState->pos.x + out.x;
        obj->pos.y = slideState->pos.y + out.y;
        obj->pos.z = slideState->pos.z + out.z;
        break;

}

}
