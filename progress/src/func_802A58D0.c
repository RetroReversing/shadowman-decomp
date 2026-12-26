s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(s32 *, s32, s32 *, void *);
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 effectSourcePoints;
extern s32 effectMatrices;
extern s32 D_8007DB88;
void func_802A58D0(void *arg0)
{
  f32 sp30[3];
  f32 temp_fs0;
  f32 temp_fv0;
  transformPointByMatrix(&effectMatrices, *((s32 *) (((char *) arg0) + 0x6C)), &effectSourcePoints, arg0);
  if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
  {
    u8 *p = arg0;
    u8 flags;
    u8 counter;
    f32 value;
    p[0x69] = 0xff;
    flags = p[0x72];
    value = *((f32 *) 0x216270);
    counter = p[0x73];
    p[0x68] = 0;
    p[0x6a] = 0;
 do { flags |= 4; counter++; p[0x72] = flags; } while (0);
    *((f32 *) (p + 0x60)) = value;
    p[0x73] = counter;
  }
  temp_fs0 = *((f32 *) 0x216274);
  sp30[0] = randomFloatRange(temp_fs0);
  sp30[2] = randomFloatRange(temp_fs0);
  sp30[1] = -(randomFloatUpTo(*((f32 *) 0x216278)) + (*((f32 *) 0x21627C)));
  spawnSparkParticle(arg0, sp30, 0.95f, 6.0f, *((f32 *) 0x216280), 0x1C, (f32) (randomInt() % 3), 0, 0xFF, 0, 2);
  temp_fv0 = (*((f32 *) (((char *) arg0) + 0x54))) - (*((f32 *) (((char *) (&D_8007DB88)) + 4)));
  *((f32 *) (((char *) arg0) + 0x54)) = temp_fv0;
  if (temp_fv0 <= 0.0f)
  {
    *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
  }
}
