typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec594A4;
typedef struct 
{
  s32 state;
  f32 travel;
  s32 direction;
  Vec594A4 pos;
  f32 velocity;
  f32 height;
  s8 *effect;
} Motion594A4;
typedef struct 
{
  u8 pad00[0x1C];
  f32 angle;
  u8 pad20[4];
  Vec594A4 pos;
  u8 pad30[0x3C];
  Motion594A4 *motion;
  u8 pad70[0xA];
  s16 reset;
} Actor594A4;
typedef struct 
{
  u8 pad00[8];
  Actor594A4 *actor;
} Object594A4;
extern f32 gRotationMatrix[3][3];
extern s32 gFragDecaySteps;
extern void setYRotationMatrix(f32);
extern f32 sweepSegmentFiltered(Vec594A4 *, Vec594A4 *, f32);
extern void func_8026E4CC(Actor594A4 *, s32);
extern void releaseSoundEntry(s8 *);
extern s8 *queuePointEffect(Vec594A4 *, s32, u16);
extern s32 playPositionalSound(s16, Vec594A4 *, s32);
inline static void rotate594A4(Vec594A4 *out, Vec594A4 *in, f32 m[3][3])
{
  out->x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  out->y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

/* Runs one frame of an actor's launch-and-bounce motion: starts a launch on reset, moves it along its arc, then bounces it on the ground until it settles. */ void updateBouncingActorMotion(Object594A4 *object)
{
  Vec594A4 offset;
  Vec594A4 rotated;
  Motion594A4 *motion;
  Actor594A4 *actor;
  f32 height;
  s32 frames;
  actor = object->actor;
  motion = actor->motion;
  if (actor->reset != 0)
  {
    motion->pos = actor->pos;
    motion->state = 6;
    motion->travel = *((f32 *) 0x2038A4);
    if (actor->reset == 1)
    {
      motion->direction = -1;
    }
    else
    {
      motion->direction = 1;
    }
    actor->reset = 0;
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = -((motion->travel - (*((f32 *) 0x2038A8))) * ((f32) motion->direction));
    setYRotationMatrix(actor->angle);
    rotate594A4(&rotated, &offset, gRotationMatrix);
    actor->pos.x = rotated.x + motion->pos.x;
    actor->pos.y = rotated.y + motion->pos.y;
    actor->pos.z = rotated.z + motion->pos.z;
    motion->pos = actor->pos;
    offset = motion->pos;
    offset.y -= *((f32 *) 0x2038AC);
    height = sweepSegmentFiltered(&motion->pos, &offset, 1.0f);
    motion->height = height;
    motion->travel = (f32) ((s32) height);
    actor->pos.y -= motion->height;
  }
  switch (motion->state)
  {
    case 0:
      motion->pos = actor->pos;
      motion->state = 7;
      break;

    case 2:

    case 3:
      if (motion->travel > (*((f32 *) 0x2038C8)))
    {
      if (motion->state == 2)
      {
        if (motion->direction == (-1))
        {
          func_8026E4CC(actor, 1);
        }
        else
        {
          func_8026E4CC(actor, 2);
        }
        motion->effect = queuePointEffect(&actor->pos, 0x7F, 0xED);
        motion->state = 3;
      }
      motion->travel += gFragVelocityScale + gFragVelocityScale;
      if ((*((f32 *) 0x2038CC)) < motion->travel)
      {
        motion->state = 1;
        motion->travel = *((f32 *) 0x2038CC);
      }
      offset.x = 0.0f;
      offset.y = 0.0f;
      offset.z = -((motion->travel - (*((f32 *) 0x2038D0))) * ((f32) motion->direction));
      setYRotationMatrix(actor->angle);
      rotate594A4(&rotated, &offset, gRotationMatrix);
      actor->pos.x = rotated.x + motion->pos.x;
      actor->pos.y = rotated.y + motion->pos.y;
      actor->pos.z = rotated.z + motion->pos.z;
    }
    else
    {
      motion->travel += gFragVelocityScale;
    }
      break;

    case 1:
      motion->pos = actor->pos;
      offset = motion->pos;
      offset.y -= *((f32 *) 0x2038D4);
      releaseSoundEntry(motion->effect);
      motion->effect = NULL;
      height = sweepSegmentFiltered(&motion->pos, &offset, 1.0f);
      motion->height = height;
      motion->travel = (f32) ((s32) height);
      if (motion->travel != 0.0f)
    {
      motion->state = 4;
      motion->velocity = 0.0f;
      motion->pos.y -= motion->height;
    }
    else
    {
      motion->state = 6;
    }
      break;

    case 4:

    case 5:
      frames = gFragDecaySteps;
      if (frames != 0)
    {
      f32 gravity = *((f32 *) 0x2038D8);
      f32 zero = 0.0f;
      f32 bounce = *((f32 *) 0x2038DC);
      f32 stop = *((f32 *) 0x2038E0);
      do
      {
        motion->velocity -= gravity;
        motion->height += motion->velocity;
        if (motion->height < zero)
        {
          if (motion->state == 4)
          {
            playPositionalSound(0x1C8, &actor->pos, 0);
            motion->state = 5;
          }
          motion->height = -(motion->height * bounce);
          motion->velocity = -(motion->velocity * bounce);
          if (motion->velocity < stop)
          {
            motion->velocity = zero;
 do { motion->height = zero; motion->state = 6; } while (0);
          }
        }
      }
      while ((--frames) != 0);
    }
      actor->pos.y = motion->pos.y + motion->height;
      break;

  }

}
