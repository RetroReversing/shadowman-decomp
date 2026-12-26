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
s32 randomInt(void);
void func_8022B114(s32, f32, f32, f32);
void func_80239480(void *);
void setYRotationMatrix(f32);
void spawnEffectNode(Vec_ADA4C *, Vec_ADA4C *, void *, s32, s32, s32);
void playTableSound(Obj_ADA4C *, s32);
void runSweepHandler(Obj_ADA4C *, void *);
extern u8 D_217A0C[];
extern u8 D_2ADCB4[];
extern f32 gRotationMatrix[9];
extern Vec_ADA4C D_80036DD8;
extern Obj_ADA4C *D_8007BD4C;
extern s32 D_8007BD68;
inline static void mul_ADA4C(Vec_ADA4C *out, Vec_ADA4C *in, f32 *m)
{
  f32 x = ((in->x * m[0]) + (in->y * m[1])) + (in->z * m[2]);
  f32 y = ((in->x * m[3]) + (in->y * m[4])) + (in->z * m[5]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[6]) + (in->y * m[7])) + (in->z * m[8]);
}

void func_802ADA4C(Obj_ADA4C *obj, s32 type, void *msg)
{
  f32 step = 72.0f;
  if ((obj->unk51 == 0) && ((type == 0) || (type == 2)))
  {
    u32 i;
    f32 angle;
    Vec_ADA4C v;
    Vec_ADA4C *src;
    i = 0;
    angle = randomInt() % 360;
    D_8007BD4C = obj;
    D_8007BD68 = 0;
    func_80239480(D_2ADCB4);
    for (; i < (5 - D_8007BD68); i++)
    {
      setYRotationMatrix(angle);
      src = &D_80036DD8;
      mul_ADA4C(&v, src, gRotationMatrix);
      v.x *= 20.0f;
      v.y += 20.0f;
      v.z *= 20.0f;
      angle += step;
      spawnEffectNode(&D_8007BD4C->pos, &v, D_217A0C, 0, 0, 0);
    }

    obj->unk2C = (obj->unk30 = 20.0f);
    obj->unk51++;
    playTableSound(obj, 5);
    func_8022B114(1, 40.0f, 5.0f, 10.0f);
    if (type == 2)
    {
      runSweepHandler(obj, msg);
    }
  }
}


