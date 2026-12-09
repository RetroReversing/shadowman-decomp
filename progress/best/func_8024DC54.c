typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} MotionVec;
typedef struct 
{
  s32 phase;
  MotionVec velocity;
  MotionVec fullVelocity;
  s32 ramp;
  f32 originX;
  f32 unk24;
  f32 originZ;
  f32 radiusX;
  f32 unk30;
  f32 radiusZ;
  f32 originYaw;
} MotionState;
typedef struct 
{
  u8 pad00[0x18];
  MotionVec position;
  u8 soundSource[0x48];
  MotionState *motion;
  u8 pad70[0xA];
  s16 trigger;
  s16 reverse;
} MotionActor;
typedef struct 
{
  u8 pad00[0xC];
  MotionVec velocity;
} MotionSetup;
typedef struct 
{
  u8 pad00[8];
  MotionActor *actor;
  MotionSetup *setup;
  u8 pad10[4];
  s16 id;
} MotionEvent;
extern s32 D_80052770[];
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
void func_8024DC54(MotionEvent *event)
{
  MotionActor *actor = event->actor;
  MotionState *motion = actor->motion;
  MotionSetup *setup = event->setup;
  s32 i;
  s32 ticks;
  s32 ticks_1;
  f32 factor;
  f32 factor_4;
  f32 factor_3;
  f32 x;
  f32 angleScale;
  f32 c;
  f32 s;
  f32 radius;
  f32 dx;
  f32 dz;
  switch (motion->phase)
  {
    case 0:
      if (actor->reverse)
    {
      motion->fullVelocity.x = -setup->velocity.x;
      motion->fullVelocity.y = -setup->velocity.y;
      motion->fullVelocity.z = -setup->velocity.z;
    }
    else
    {
      motion->fullVelocity = setup->velocity;
    }
      if (actor->trigger == 1)
    {
      motion->phase = actor->trigger;
      actor->trigger = 0;
    }
    else
    {
      motion->phase = 3;
      motion->velocity = motion->fullVelocity;
    }
    {
      MotionVec *coordinates = (MotionVec *) actor->soundSource;
      f32 xReach;
      f32 zReach;
      angleScale = *((f32 *) 0x20305C);
      c = func_801132A0(actor->position.y * angleScale);
      s = func_80113BE0(actor->position.y * angleScale);
      radius = *((f32 *) 0x203060);
      dx = c * radius;
      dz = s * radius;
      motion->originX = coordinates->x - dx;
      zReach = s * (*((f32 *) 0x203064));
      xReach = coordinates->z + dz;
      motion->radiusX = dx;
      motion->radiusZ = zReach;
      motion->originZ = xReach;
      motion->originYaw = actor->position.y;
    }
      break;

    case 1:
      if (actor->trigger == 1)
    {
      motion->phase = 2;
      motion->ramp = 0;
      actor->trigger = 0;
    }
      break;

    case 2:
      ticks_1 = D_80052770[1];
      i = 0;
      if (ticks_1 > 0)
    {
      factor = *((f32 *) 0x203068);
      do
      {
        if (motion->ramp < 300)
        {
          motion->ramp++;
        }
        else
        {
          motion->phase = 3;
        }
        x = ((f32) motion->ramp) * (&factor)[0];
        motion->velocity.x = motion->fullVelocity.x * x;
        motion->velocity.y = motion->fullVelocity.y * x;
        motion->velocity.z = motion->fullVelocity.z * x;
        actor->position.x += motion->velocity.x;
        actor->position.y += motion->velocity.y;
        actor->position.z += motion->velocity.z;
        i++;
      }
      while (i < ((char) ticks_1));
    }
      goto orbit;

    case 3:
      factor_3 = D_80074BC0;
      actor->position.x += factor_3 * motion->velocity.x;
      actor->position.y += factor_3 * motion->velocity.y;
      actor->position.z += factor_3 * motion->velocity.z;
      if (actor->trigger == 1)
    {
      motion->phase = 4;
      motion->ramp = 300;
      actor->trigger = 0;
    }
      goto orbit;

    case 4:
      ticks = D_80052770[1];
      i = 0;
      if (ticks > 0)
    {
      factor_4 = *((f32 *) 0x20306C);
      do
      {
        if (motion->ramp != 0)
        {
          motion->ramp--;
        }
        else
        {
          motion->phase = 1;
        }
        x = ((f32) motion->ramp) * (&factor_4)[0];
        motion->velocity.x = motion->fullVelocity.x * x;
        motion->velocity.y = motion->fullVelocity.y * x;
        motion->velocity.z = motion->fullVelocity.z * x;
        actor->position.x += motion->velocity.x;
        actor->position.y += motion->velocity.y;
        actor->position.z += motion->velocity.z;
        i++;
      }
      while (i < ticks);
    }
      orbit:
    c = func_801132A0((actor->position.y - motion->originYaw) * (*((f32 *) 0x203070)));

      ((MotionVec *) actor->soundSource)->x = motion->originX + (motion->radiusX * c);
      ((MotionVec *) actor->soundSource)->z = motion->originZ + (motion->radiusZ * c);
      break;

  }

  {
    f32 value = actor->position.x;
    f32 limit = *((f32 *) 0x203074);
    f32 wrapped;
    if (limit < value)
    {
      wrapped = value - limit;
      goto store_x;
    }
    if (value < 0.0f)
    {
      wrapped = value + limit;
      store_x:
      actor->position.x = wrapped;

    }
  }
  {
    f32 value = actor->position.y;
    f32 limit = *((f32 *) 0x203078);
    f32 wrapped;
    if (limit < value)
    {
      wrapped = value - limit;
      goto store_y;
    }
    if (value < 0.0f)
    {
      wrapped = value + limit;
      store_y:
      actor->position.y = wrapped;

    }
  }
  {
    f32 value = actor->position.z;
    f32 limit = *((f32 *) 0x20307C);
    f32 wrapped;
    if (limit < value)
    {
      wrapped = value - limit;
      goto store_z;
    }
    if (value < 0.0f)
    {
      wrapped = value + limit;
      store_z:
      actor->position.z = wrapped;

    }
  }
}

