s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(s32 *, s32, s32 *, void *);
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 effectSourcePoints;
extern s32 effectMatrices;
extern s32 D_8007DB88;
void func_802A5430(void *arg0)
{
  f32 sp30[3];
  f32 temp_fs0;
  f32 temp_fv0;
  f32 temp_fs0_2;
  u8 flags;
  f32 fc;
  u8 cnt;
  transformPointByMatrix(&effectMatrices, *((s32 *) (((char *) arg0) + 0x6C)), &effectSourcePoints, arg0);
  if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
  {
 do { *((u8 *) (((char *) arg0) + 0x68)) = 0xFF; flags = *((u8 *) (((char *) arg0) + 0x72)); fc = *((f32 *) 0x216230); cnt = *((u8 *) (((char *) arg0) + 0x73)); *((u8 *) (((char *) arg0) + 0x69)) = 0; } while (0);
    *((u8 *) (((char *) arg0) + 0x6A)) = 0;
    flags = flags | 4;
    cnt = cnt + 1;
    *((u8 *) (((char *) arg0) + 0x72)) = flags;
    *((f32 *) (((char *) arg0) + 0x60)) = fc;
    *((u8 *) (((char *) arg0) + 0x73)) = cnt;
  }
  temp_fs0 = *((f32 *) 0x216234);
  sp30[0] = randomFloatRange(temp_fs0);
  sp30[1] = randomFloatUpTo(*((f32 *) 0x216238)) + (*((f32 *) 0x21623C));
  sp30[2] = randomFloatRange(temp_fs0);
  temp_fs0_2 = randomFloatUpTo(*((f32 *) 0x216240)) + (*((f32 *) 0x216244));
  spawnSparkParticle(arg0, sp30, 0.95f, 8.0f, temp_fs0_2, 0x1C, (f32) (randomInt() % 3), 0xFF, 0, 0, 2);
  temp_fv0 = (*((f32 *) (((char *) arg0) + 0x54))) - (*((f32 *) (((char *) (&D_8007DB88)) + 4)));
  *((f32 *) (((char *) arg0) + 0x54)) = temp_fv0;
  if (temp_fv0 <= 0.0f)
  {
    *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
  }
}
