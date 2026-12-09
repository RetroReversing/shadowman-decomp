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
extern Object51EAC **D_80030C58;
extern Vec51EAC D_8002DCF8[];
extern Vec51EAC D_8002DD28[];
extern Vec51EAC D_8002DD70[];
extern s8 D_80075F21;
extern u8 D_8007DC04;
extern Light51EAC *func_8029F644(Vec51EAC *, f32, u8, u8, u8, s32);
extern void func_802D2B40(s32);
extern s32 func_80113AD0(void);
extern void func_802A1140(Vec51EAC *, Vec51EAC *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
inline static void createLights51EAC(State51EAC *state, Actor51EAC *actor, Vec51EAC *pos)
{
  s32 i;
  Light51EAC *light;
  for (i = 0; i < 4; i++)
  {
    pos->x = actor->pos.x + D_8002DCF8[i].x;
    pos->y = actor->pos.y + D_8002DCF8[i].y;
    pos->z = actor->pos.z + D_8002DCF8[i].z;
    light = func_8029F644(pos, 750.0f, 255, 255, 255, 0);
    state->lights[i] = light;
    if (light != NULL)
    {
      light->layer = actor->layer;
    }
  }

}

void func_80251EAC(Object51EAC *object)
{
  s32 offset;
  s32 groups[2];
  Vec51EAC pos;
  Actor51EAC *actor;
  State51EAC *state;
  Object51EAC *node;
  s32 i;
  Switch51EAC **slot;
  s32 *group;
  do
  {
    groups[0] = 1;
    groups[1] = 4;
    actor = object->actor;
    state = actor->state;
  }
  while (0);
  switch (state->state)
  {
    case 0:

    case 3:
    {
      
      State51EAC *entry;
      Object51EAC **heads;
      offset = 0;
      entry = (State51EAC *) (((s8 *) state) + offset);
      heads = D_80030C58;
      group = groups;
      do
      {
        state->origin = actor->pos;
      }
      while (0);
      do
      {
        node = heads[*group]->next;
        entry->switches[0] = NULL;
        if (node != NULL)
        {
          do
          {
            do
            {
              if ((node->type == 2) && (node->id == 0x145))
              {
                entry->switches[0] = (Switch51EAC *) node->actor->state;
                goto next_group;
              }
              node = node->next;
            }
            while (node != NULL);
          }
          while (0);
        }
        next_group:
        offset += 4;

        group++;
      }
      while (((s32) (((s8 *) state) + offset)) < ((s32) (((s8 *) state) + 8)));
    }
      if ((state->switches[0] != NULL) && (state->switches[1] != NULL))
    {
 do { state->switches[0]->state = 1; } while (0);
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
      else
        if ((D_80075F21 == 3) || (D_80075F21 < 0))
      {
        do
        {
          state->switches[0]->enabled = 0;
          state->switches[1]->enabled = 1;
        }
        while (0);
        state->selected = 0;
      }
      else
      {
        state->switches[0]->enabled = 1;
        state->switches[1]->enabled = 0;
        state->selected = 1;
      }
      if (((u32) (D_8007DC04 - 4)) < 2U)
      {
        createLights51EAC(state, actor, &pos);
        state->state = 2;
      }
      else
      {
        state->state = 4;
      }
    }
      { Actor51EAC *m;
 m = actor;
      m->event = 0x80;
      break;

    case 4:
      createLights51EAC(state, m, &pos);
      }
      state->state = 1;
      break;

    case 1:
      if (actor->event == 1)
    {
      
      actor->event = 0;
      state->selected ^= 1;
      actor->pos = state->origin;
      offset = 7;
      if (state->selected != 0)
      {
        offset = 5;
      }
      func_802D2B40(offset);
      state->state = 2;
    }
      break;
      do
    {
      case 2:
        switch ((s16) (actor->event - 1))
      {
        case 0:
          actor->pos = state->origin;
          actor->event = 2;
          break;

        case 1:
          actor->pos.z += D_80074BC0 * (*((f32 *) 0x20330C));
          break;

        case 2:
          actor->event = 0;
          state->state = 1;
          break;

        case 3:
          actor->pos = state->origin;
          actor->event = 3;
          break;

        case 4:
          actor->pos = state->origin;
          actor->event = 7;
          break;

        case 6:
          actor->pos.z += D_80074BC0 * (*((f32 *) 0x203310));
          break;

      }


      for (i = 0; i < 4; i++)
      {
        if (state->lights[i] != NULL)
        {
          state->lights[i]->pos.x = actor->pos.x + D_8002DCF8[i].x; state->lights[i]->pos.y = actor->pos.y + D_8002DCF8[i].y; state->lights[i]->pos.z = actor->pos.z + D_8002DCF8[i].z;
        }
      }

      for (i = 0; i < 6; i++)
      {
        pos.x = actor->pos.x + D_8002DD28[i].x; pos.y = actor->pos.y + D_8002DD28[i].y; pos.z = actor->pos.z + D_8002DD28[i].z;
        func_802A1140(&pos, &D_8002DD70[i >> 1], 0.98f, 16.0f, *((f32 *) 0x203314), 28, (f32) (func_80113AD0() % 3), 128, 128, 128, 2);
      }

      break;
    }
    while (0);

  }

}
