typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_ADA4C;
typedef struct 
{
  u8 pad0[0x2C];
  f32 unk2C;
  f32 unk30;
  u8 pad34[0x1D];
  s8 unk51;
  u8 pad52[2];
  Vec_ADA4C pos;
} Obj_ADA4C;
s32 func_80113AD0(void);
void func_8022B114(s32, f32, f32, f32);
void func_80239480(void *);
void func_80239A3C(f32);
void func_802A5EC4(Vec_ADA4C *, Vec_ADA4C *, void *, s32, s32, s32);
void func_802A6508(Obj_ADA4C *, s32);
void func_802A6588(Obj_ADA4C *, void *);
extern u8 D_217A0C[];
extern u8 D_2ADCB4[];
extern f32 D_8002D390[3][3];
extern Vec_ADA4C D_80036DD8;
extern Obj_ADA4C *D_8007BD4C;
extern s32 D_8007BD68;
inline static void mul_ADA4C(Vec_ADA4C *out, Vec_ADA4C *in, f32 (*m)[3])
{
  f32 x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  f32 y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

inline static f32 *inline_fn(int arg0)
{
  return (f32 *) arg0;
}

inline static Vec_ADA4C *inline_fn2()
{
  return &D_80036DD8;
}

void func_802ADA4C(Obj_ADA4C *obj, s32 type, void *msg)
{
  f32 step = *inline_fn(0x2166A4);
  if ((obj->unk51 == 0) && ((type == 0) || (type == 2)))
  {
    u32 i;
    f32 angle;
    Vec_ADA4C v;
    i = 0;
    angle = func_80113AD0() % 360;
    D_8007BD4C = obj;
    D_8007BD68 = 0;
    func_80239480(D_2ADCB4);
    for (; i < (5 - D_8007BD68); i++)
    {
      f32 k = *inline_fn(0x2166A8);
      func_80239A3C(angle);
      mul_ADA4C(&v, inline_fn2(), D_8002D390);
      v.x *= k;
      v.y += k;
      v.z *= k;
      angle += step;
      func_802A5EC4(&D_8007BD4C->pos, &v, D_217A0C, 0, 0, 0);
    }

    obj->unk2C = (obj->unk30 = *inline_fn(0x2166AC));
    obj->unk51++;
    func_802A6508(obj, 5);
    func_8022B114(1, 40.0f, 5.0f, 10.0f);
    if (type == 2)
    {
      func_802A6588(obj, msg);
    }
  }
}

