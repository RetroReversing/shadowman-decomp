typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  s32 unk00;
  Vec3 pos;
  s32 angleX;
  s32 angleY;
  s32 color;
  s32 unk1C;
  s32 unk20;
  s16 id;
} EffectInput;
typedef struct 
{
  u8 pad[0x70];
  u16 id;
} Effect;
typedef struct 
{
  u16 size;
  u8 r;
  u8 g;
  u8 b;
  u8 pad;
} EffectColor;
typedef f32 Matrix[4][3];
extern s32 activeModelBank;
extern Vec3 D_80036974;
extern u32 gStreamRecordIndex;
extern EffectColor gStreamRecords[];
extern const Vec3 D_20DCB8;
void modelSlotRequest(s32, s16, s32);
s8 *memsetBytes(s8 *, s8, s32);
f32 randomFloatUpTo(f32);
void buildRotationMatrix(Vec3 *, Matrix);
s32 isSpiritTextLogged(s32);
Effect *spawnPointParticle(Vec3 *, f32);
Effect *spawnFragmentParticle(Vec3 *);
Effect *spawnPulseParticle(Vec3 *, Vec3 *);
Effect *allocColoredParticle(Vec3 *, f32, u8, u8, u8, s32);
Effect *spawnRandomPhaseParticle(Vec3 *);
Effect *spawnScaledParticle(Vec3 *, Vec3 *, f32, f32);
Effect *spawnSplashParticle(Vec3 *, f32, s32);
Effect *spawnSparkParticleDefault(Vec3 *, Vec3 *);
inline static void transform(Vec3 *out, const Vec3 *in, Matrix matrix)
{
  out->x = ((in->x * matrix[0][0]) + (in->y * matrix[0][1])) + (in->z * matrix[0][2]);
  out->y = ((in->x * matrix[1][0]) + (in->y * matrix[1][1])) + (in->z * matrix[1][2]);
  out->z = ((in->x * matrix[2][0]) + (in->y * matrix[2][1])) + (in->z * matrix[2][2]);
}

inline static void scale(Vec3 *v, f32 amount)
{
  v->x *= amount;
  v->y *= amount;
  v->z *= amount;
}


/* Spawns the effect selected by kind at the input's position and angles, tags it with the input's id, and always returns 1. */ /* Spawns the effect selected by kind at the input's position and angles, tags it with the input's id, and returns 1 (0 kinds that need no effect return early). */ s32 spawnEffectByKind(EffectInput *input, u32 kind)
{
  EffectColor *tab1;
  Vec3 pos;
  Vec3 angles;
  Effect *effect;
  u32 index;
  EffectColor *color;
  modelSlotRequest(activeModelBank, input->id, 1);
  pos.x = input->pos.x;
  pos.y = input->pos.y;
  pos.z = input->pos.z;
  angles.x = input->angleX;
  angles.y = input->angleY;
  angles.z = 0;
  switch (kind)
  {
    case 12:
      effect = spawnPointParticle(&pos, 0.9f);
      break;

    case 0:
      effect = spawnPointParticle(&pos, 1.0f);
      break;

    case 13:
      effect = spawnPointParticle(&pos, 2.5f);
      break;

    case 1:
      effect = spawnFragmentParticle(&pos);
      break;

    case 4:
    {
      Vec3 v;
      v.x = (v.z = 0.0f);
      v.y = 12.0f;
      effect = spawnPulseParticle(&pos, &v);
      break;
    }

    case 5:
    {
{ Effect *e2; index = input->color % 10; if (index >= gStreamRecordIndex) { e2 = allocColoredParticle(&pos, 64.0f, 255, 255, 255, 0); } else { tab1 = gStreamRecords; color = tab1 + index; e2 = allocColoredParticle(&pos, color->size, color->r, color->g, color->b, 0);} effect = e2; }
      break;
    }

    case 6:
      D_80036974 = pos;
      goto __shared_return_1;

    case 7:
      effect = spawnRandomPhaseParticle(&pos);
      break;

    case 8:
    {
      Vec3 v;
      memsetBytes((s8 *) (&v), 0, sizeof(v));
      v.y = randomFloatUpTo(6.0f) + (4.0f);
      effect = spawnScaledParticle(&pos, &v, 7.0f, 60.0f);
      break;
    }

    case 9:
    {
      Vec3 in;
      Vec3 out;
      Matrix matrix;
      in = D_20DCB8;
      buildRotationMatrix(&angles, matrix);
      transform(&out, &in, matrix);
      scale(&out, 12.0f);
      effect = spawnScaledParticle(&pos, &out, 7.0f, 60.0f);
      break;
    }

    case 10:
    {
      Vec3 v;
      Matrix matrix;
      memsetBytes((s8 *) (&v), 0, sizeof(v));
      buildRotationMatrix(&angles, matrix);
      {
        f32 x = v.x;
        f32 y = v.y;
        f32 z = v.z;
        v.x = ((x * matrix[0][0]) + (y * matrix[0][1])) + (z * matrix[0][2]);
        v.y = ((x * matrix[1][0]) + (y * matrix[1][1])) + (z * matrix[1][2]);
        v.z = ((x * matrix[2][0]) + (y * matrix[2][1])) + (z * matrix[2][2]);
      }
      effect = spawnScaledParticle(&pos, &v, 16.0f, 5.0f);
      break;
    }

    case 3:
      if (isSpiritTextLogged(input->unk1C) != 0)
    {
      goto __shared_return_1;
    }
      effect = spawnSplashParticle(&pos, 100.0f, input->unk1C);
      break;

    case 11:
    {
      Vec3 in;
      Vec3 out;
      Matrix matrix;
      in = D_20DCB8;
      buildRotationMatrix(&angles, matrix);
      transform(&out, &in, matrix);
      scale(&out, 12.0f);
      effect = spawnSparkParticleDefault(&pos, &out);
      break;
    }

    default:
      goto __shared_return_1;

  }

  if (effect != NULL)
  {
    effect->id = input->id;
  }
  __shared_return_1:
    return 1;

}

