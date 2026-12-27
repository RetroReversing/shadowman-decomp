#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 memsetBytes();
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix();
s32 spawnEffect(s32, s32 *, s32 *, f32, f32, s32);
/* Emits a jittered spark effect for each point of the model's point list, placing each spark by its transformed point. */ void emitModelSparkles(s32 arg0, void *arg1)
{
  char sparkPos[0x10];
  char zeroOffset[0x10];
  f32 sparkVel[3];
  f32 speed;
  f32 baseSize;
  f32 baseSpeed;
  f32 baseY;
  u32 i;
  void *model;
  memsetBytes(zeroOffset, 0, 0xC);
  model = *((void **) (((char *) arg1) + 0x10C));
  if (model != NULL)
  {
    sparkVel[0] = 0;
    sparkVel[2] = 0;
    i = 0;
    if ((*((s16 *) (((char *) model) + 0x3E))) != 0)
    {
      baseY = *((f32 *) 0x217E84);
      baseSpeed = *((f32 *) 0x217E88);
      baseSize = *((f32 *) 0x217E8C);
      do
      {
 do { transformPointByMatrix(model, i, zeroOffset, sparkPos); i += 1; sparkVel[1] = randomFloatUpTo(*((f32 *) 0x217E90)) + baseY; speed = randomFloatUpTo(*((f32 *) 0x217E94)) + baseSpeed; } while (0);
        do { spawnEffect(0x2B, sparkPos, sparkVel, speed, randomFloatUpTo(*((f32 *) 0x217E98)) + baseSize, 1); } while (0);
      }
      while (i < ((u32) (*((s16 *) (((char *) model) + 0x3E)))));
    }
  }
}
