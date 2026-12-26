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
s32 func_80109918(Vec3f *, s32, s32);
void releaseSoundEntry(s32);
void stopSoundHandle(s32);
void ensureSwirlEffect(void);
extern s32 D_8002D4A8;
extern s32 D_8002D4AC;
extern SfxPair D_8002DD94[];
extern s32 D_80072C34;
extern s32 D_80074BB0;
extern f32 gFragVelocityScale;
void func_802528CC(LiftArg *arg0)
{
  LiftObj *obj;
  LiftState *st;
  s32 idx;
  s32 *count;
  obj = arg0->obj;
  st = obj->state;
  if (D_80074BB0 == 9)
  {
    idx = 0;
    count = &D_8002D4A8;
  }
  else
  {
    idx = 1;
    count = &D_8002D4AC;
  }
  switch (obj->mode)
  {
    case 0:
      switch (st->state)
    {
      case 0:
        st->pos = obj->pos;
        if ((*count) != 0)
      {
        obj->pos.y = st->pos.y - (((f32) (*count)) * (*((f32 *) 0x20331C)));
      }
        st->target = obj->pos.y;
        st->state = 1;
        break;

      case 1:
        st->target = st->pos.y - (((f32) (*count)) * (*((f32 *) 0x203320)));
        if (obj->pos.y != st->target)
      {
        st->state = 2;
        D_80072C34 = playPositionalSound(D_8002DD94[idx].m2, &obj->pos, 1);
      }
        break;

      case 2:
        obj->pos.y -= gFragVelocityScale * (*((f32 *) 0x203324));
        if (obj->pos.y < st->target)
      {
        obj->pos.y = st->target;
        st->state = 1;
        stopSoundHandle(D_80072C34);
        playPositionalSound(D_8002DD94[idx].m6, &obj->pos, 0);
      }
        break;

    }

      break;

    case 1:
      switch (st->state)
    {
      case 1:
        st->target = st->pos.y;
        if (obj->pos.y != st->target)
      {
        st->state = 2;
        st->handle = func_80109918(&obj->pos, 0x7F, -1);
      }
        break;

      case 2:
        obj->pos.y += gFragVelocityScale * (*((f32 *) 0x203328));
        if (st->target < obj->pos.y)
      {
        obj->pos.y = st->target;
        st->state = 1;
        ensureSwirlEffect();
        playPositionalSound(0x1B4, &obj->pos, 0);
        releaseSoundEntry(st->handle);
      }
        break;

      case 4:
        obj->pos.y -= gFragVelocityScale * (*((f32 *) 0x20332C));
        if (obj->pos.y < st->target)
      {
        obj->pos.y = st->target;
        st->state = 3;
      }
        break;

    }

      break;

    case 100:
      st->target = st->pos.y - (((f32) (*count)) * (*((f32 *) 0x203330)));
      st->state = 4;
      obj->mode = 1;
      break;

    case 200:
 do { st->target = st->pos.y; } while (0);
      obj->pos.y = st->pos.y;
      st->state = 3;
      break;

  }

}
