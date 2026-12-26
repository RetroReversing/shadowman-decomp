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
s32 func_80109918(Vec *, s32, s32);
s32 releaseSoundEntry(s32);
f32 vecDistance(void *, Vec *);
s32 func_80254770(Obj *, f32);
extern s32 D_8002DC40;
extern s32 D_80074BB0;
extern f32 gFragVelocityScale;
extern u8 stepperSoundPos[];
inline static void rotate(Vec *out, Vec *in, f32 (*m)[3])
{
  out->x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  out->y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

void func_8024ACE0(Arg *a0)
{
  Obj *obj = a0->obj;
  State *s = obj->unk6C;
  Info *info = a0->info;
  Vec *pos;
  Vec v;
  Vec out;
  f32 old;
  func_80254770(obj, 40000.0f);
  switch (s->state)
  {
    case 3:
        pos = &obj->pos;
        {
      f32 d = vecDistance(stepperSoundPos, pos);
      D_8002DC40 = 1;
      if ((*((f32 *) 0x202E30)) < d)
      {
        if (a0->id == 0x164)
        {
          s->snd = func_80109918(pos, 0x7F, 0xF4);
        }
        s->state = 2;
        if (a0->id == 0x21F)
        {
          playPositionalSound(0x184, pos, 0);
        }
        if (D_80074BB0 == 0xE)
        {
          playPositionalSound(-1, pos, 0);
        }
      }
    }
        break;

    case 2:
        old = s->t;
        D_8002DC40 = 1;
        s->t -= gFragVelocityScale * (*((f32 *) 0x202E34));
        if (s->t <= 0.0f)
    {
      s->t = 0.0f;
      s->state = 0;
      if (D_80074BB0 == 0xE)
      {
        playPositionalSound(0x1CE, &obj->pos, 0);
      }
      obj->pos = s->pos;
      if (a0->id == 0x164)
      {
        releaseSoundEntry(s->snd);
        s->snd = 0;
      }
      break;
    }
        if (((a0->id == 0x21F) && ((*((f32 *) 0x202E38)) < old)) && (s->t <= (*((f32 *) 0x202E38))))
    {
      playPositionalSound(0x182, &obj->pos, 0);
    }
        v.x = s->t * info->off.x;
        v.y = s->t * info->off.y;
        v.z = s->t * info->off.z;
        rotate(&out, &v, obj->m);
        obj->pos.x = s->pos.x + out.x;
        obj->pos.y = s->pos.y + out.y;
        obj->pos.z = s->pos.z + out.z;
        break;

    case 1:
        s->t += gFragVelocityScale * (*((f32 *) 0x202E3C));
        D_8002DC40 = 1;
        if ((*((f32 *) 0x202E40)) <= s->t)
    {
      s->t = *((f32 *) 0x202E40);
      s->state = 3;
      if (a0->id == 0x21F)
      {
        playPositionalSound(0x183, &obj->pos, 0);
      }
      if (a0->id == 0x164)
      {
        releaseSoundEntry(s->snd);
        s->snd = 0;
      }
    }
        v.x = s->t * info->off.x;
        v.y = s->t * info->off.y;
        v.z = s->t * info->off.z;
        rotate(&out, &v, obj->m);
        obj->pos.x = s->pos.x + out.x;
        obj->pos.y = s->pos.y + out.y;
        obj->pos.z = s->pos.z + out.z;
        break;

}

}
