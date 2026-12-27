s32 queuePointEffect(void *, s32, s32);
s32 randomInt();
f32 randomFloatUpTo(f32 a);
s32 updateEffectAnchor();
typedef struct 
{
  char pad0[0x1C];
  s32 pointEffect;
  char pad1[0x18];
  f32 baseScale;
  char pad2[0x0C];
  s8 unk48;
  u8 lifetime;
  u8 alpha;
  char pad3[5];
  u8 flags;
  s8 unk51;
  char pad4[2];
  char effectData[0x30];
  f32 angleX;
  f32 angleY;
  f32 angleZ;
  f32 speedX;
  f32 speedY;
  f32 speedZ;
} Obj;
inline static f32 inline_fn(f32 *arg0)
{
  return *arg0;
}

/* Initializes a point-effect object: sets its lifetime and alpha, gives it random spin angles and drift speeds, and queues its point effect, storing the node in pointEffect. */
void initPointEffectObj(Obj *effect)
{
  s32 effectPitch;
  f32 speedBase;
  f32 baseValue;
  s32 angleX;
  s32 angleY;
  s32 angleZ;
  u8 flagBits;
  updateEffectAnchor();
  effect->lifetime = 0xB4;
  effect->alpha = 0xFF;
  flagBits = effect->flags;
  baseValue = inline_fn((f32 *) 0x216A64);
  effect->unk48 = 0;
  effect->flags = flagBits | 1;
  effect->baseScale = baseValue;
  angleX = randomInt();
  effect->angleX = (f32) (angleX % 360);
  angleY = randomInt((angleX / 360) * 3);
  effect->angleY = (f32) (angleY % 360);
  angleZ = randomInt((angleY / 360) * 3);
  speedBase = *((f32 *) 0x216A68);
  effect->angleZ = (f32) (angleZ % 360);
  effect->speedX = (f32) (randomFloatUpTo(speedBase) + speedBase);
  effect->speedY = (f32) (randomFloatUpTo(speedBase) + speedBase);
  baseValue = randomFloatUpTo(speedBase) + speedBase;
  effect->flags |= 2;
  { extern s16 D_00216C1C; effectPitch = D_00216C1C; }
  effect->unk51 = 0;
  effect->speedZ = baseValue;
  effect->pointEffect = queuePointEffect(effect->effectData, 0x7F, effectPitch);
}
