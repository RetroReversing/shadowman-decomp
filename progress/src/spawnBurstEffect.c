typedef struct { f32 x, y, z; } Vec_AA41C;
typedef struct { u8 pad0[0x1C]; s32 unk1C; u8 pad20[0x34]; Vec_AA41C pos; u8 pad60[0xC]; u8 unk6C[1]; } Obj_AA41C;
s32 queuePointEffect(Vec_AA41C *, s32, s16);
void setBurstSpokeAngle(f32);
void makeDirectionMatrix(void *, f32 *);
void spawnEffectNode(Vec_AA41C *, Vec_AA41C *, void *, s32, s32, s32);
extern const s16 gBurstPointEffectId;
extern u8 gBurstEffectDef[];
extern f32 gBurstSpokeMatrix[9];
extern Vec_AA41C gBurstBaseOffset;
inline static void mul_AA41C(Vec_AA41C *out, Vec_AA41C *in, f32 *m)
{
  f32 x = ((in->x * m[0]) + (in->y * m[1])) + (in->z * m[2]);
  f32 y = ((in->x * m[3]) + (in->y * m[4])) + (in->z * m[5]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[6]) + (in->y * m[7])) + (in->z * m[8]);
}

/* Spawns three effect nodes spread around the burst origin, then queues the burst's point effect and stores its id. */ void spawnBurstEffect(Obj_AA41C *obj)
{
  Vec_AA41C a;
  Vec_AA41C b;
  f32 m[12];
  u32 i;
  f32 angle;
  f32 step;
  Vec_AA41C *src;
  makeDirectionMatrix(obj->unk6C, m);
  step = 120.0f;
  for (i = 0, angle = 0.0f; i < 3; i++)
  {
    setBurstSpokeAngle(angle);
    src = &gBurstBaseOffset;
    mul_AA41C(&a, src, gBurstSpokeMatrix);
    angle += step;
    mul_AA41C(&b, &a, m);
    spawnEffectNode(&obj->pos, &b, gBurstEffectDef, 2, 0, 0);
  }
  obj->unk1C = queuePointEffect(&obj->pos, 0x7F, gBurstPointEffectId);
}
