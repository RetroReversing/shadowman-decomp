typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec51EAC;
typedef struct
{
  s32 state;
  u8 pad04[0x10];
  u8 enabled;
} Switch51EAC;
typedef struct
{
  Vec51EAC pos;
  u8 pad0C[0x64];
  s16 layer;
} Light51EAC;
typedef struct
{
  s32 state;
  s32 selected;
  Switch51EAC *switches[2];
  Vec51EAC origin;
  Light51EAC *lights[4];
} State51EAC;
typedef struct
{
  u8 pad00[0x24];
  Vec51EAC pos;
  u8 pad30[0x3C];
  State51EAC *state;
  u8 pad70;
  s8 layer;
  u8 pad72[8];
  s16 event;
} Actor51EAC;
typedef struct Object51EAC
{
  struct Object51EAC *next;
  u8 pad04[4];
  Actor51EAC *actor;
  u8 pad0C[8];
  s16 id;
  u8 pad16[2];
  s32 type;
} Object51EAC;
extern Object51EAC **gPointBuckets;
extern Vec51EAC D_8002DCF8[];
extern Vec51EAC D_8002DD28[];
extern Vec51EAC D_8002DD70[];
extern s8 levelTargetMode;
extern u8 D_8007DC04;
extern f32 gMotionStep;
extern Light51EAC *allocColoredParticle(Vec51EAC *, f32, u8, u8, u8, s32);
extern void loadLevelEntry(s32);
extern s32 randomInt(void);
extern void spawnSparkParticle(Vec51EAC *, Vec51EAC *, f32, f32, f32, s32, f32, s32, s32, s32, s32);

/* Runs the two-switch lever actor: finds its switch objects, lights and moves the actor on events, and steps its state machine. */
void updateSwitchPairActor(Object51EAC *object)
{
  s32 groups[2] = {1, 4};
  Vec51EAC pos;
  Actor51EAC *actor;
  State51EAC *state;
  Object51EAC *node;
  s32 i;
  s32 soundId;
  Object51EAC **heads;
  Light51EAC *light;

  actor = object->actor;
  state = actor->state;
  switch (state->state)
  {

  case 0:
  case 3:
  state->origin = actor->pos;
  heads = gPointBuckets;
  for (i = 0; i < 2; i++)
  {
    node = heads[groups[i]]->next;
    state->switches[i] = NULL;
    while (node != NULL)
    {
      if ((node->type == 2) && (node->id == 0x145))
      {
        state->switches[i] = (Switch51EAC *)node->actor->state;
        break;
      }
      node = node->next;
    }
  }
  if ((state->switches[0] != NULL) && (state->switches[1] != NULL))
  {
    state->switches[0]->state = 1;
    state->switches[1]->state = 1;
    if (state->state == 3)
    {
      if (state->selected == 0)
      {
        state->switches[0]->enabled = 0;
        state->switches[1]->enabled = 1;
      }
      else
      {
        state->switches[0]->enabled = 1;
        state->switches[1]->enabled = 0;
      }
    }
    else if ((levelTargetMode == 3) || (levelTargetMode < 0))
    {
      state->switches[0]->enabled = 0;
      state->switches[1]->enabled = 1;
      state->selected = 0;
    }
    else
    {
      state->switches[0]->enabled = 1;
      state->switches[1]->enabled = 0;
      state->selected = 1;
    }
    if ((u32)(D_8007DC04 - 4) < 2U)
    {
      for (i = 0; i < 4; i++)
      {
        pos.x = actor->pos.x + D_8002DCF8[i].x;
        pos.y = actor->pos.y + D_8002DCF8[i].y;
        pos.z = actor->pos.z + D_8002DCF8[i].z;
        light = allocColoredParticle(&pos, 750.0f, 255, 255, 255, 0);
        state->lights[i] = light;
        if (light != NULL)
        {
          light->layer = actor->layer;
        }
      }
      state->state = 2;
    }
    else
    {
      state->state = 4;
    }
  }
  actor->event = 0;
  break;

  case 4:
  for (i = 0; i < 4; i++)
  {
    pos.x = actor->pos.x + D_8002DCF8[i].x;
    pos.y = actor->pos.y + D_8002DCF8[i].y;
    pos.z = actor->pos.z + D_8002DCF8[i].z;
    light = allocColoredParticle(&pos, 750.0f, 255, 255, 255, 0);
    state->lights[i] = light;
    if (light != NULL)
    {
      light->layer = actor->layer;
    }
  }
  state->state = 1;
  break;

  case 1:
  if (actor->event == 1)
  {
    actor->event = 0;
    state->selected ^= 1;
    actor->pos = state->origin;
    soundId = 7;
    if (state->selected != 0)
    {
      soundId = 5;
    }
    loadLevelEntry(soundId);
    state->state = 2;
  }
  break;

  case 2:
  switch (actor->event)
  {

  case 1:
  actor->pos = state->origin;
  actor->event = 2;
  break;

  case 2:
  actor->pos.z += gMotionStep * 20.0f;
  break;

  case 4:
  actor->event = 0;
  state->state = 1;
  break;

  case 5:
  actor->pos = state->origin;
  actor->event = 3;
  break;

  case 6:
  actor->pos = state->origin;
  actor->event = 7;
  break;

  case 7:
  actor->pos.z += gMotionStep * 30.0f;

  }
  for (i = 0; i < 4; i++)
  {
    if (state->lights[i] != NULL)
    {
      state->lights[i]->pos.x = actor->pos.x + D_8002DCF8[i].x;
      state->lights[i]->pos.y = actor->pos.y + D_8002DCF8[i].y;
      state->lights[i]->pos.z = actor->pos.z + D_8002DCF8[i].z;
    }
  }
  for (i = 0; i < 6; i++)
  {
    pos.x = actor->pos.x + D_8002DD28[i].x;
    pos.y = actor->pos.y + D_8002DD28[i].y;
    pos.z = actor->pos.z + D_8002DD28[i].z;
    spawnSparkParticle(&pos, &D_8002DD70[i >> 1], 0.98f, 16.0f, 60.0f, 28, (f32)(randomInt() % 3), 128, 128, 128, 2);
  }

  }
}
