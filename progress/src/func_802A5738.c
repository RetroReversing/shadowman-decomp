s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(void *, s32, void *, void *);
s32 spawnSparkParticle(void *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern char effectSourcePoints[];
extern char effectMatrices[];
extern char D_8007DB88[];
void func_802A5738(void *arg0)
{
  f32 sp30[3];
  f32 *var_v0;
  f32 fs0;
  f32 fv0;
  s32 ret;
  unsigned short t;
  u8 flags;
  u8 cnt;
  f32 base;
  union 
  {
    u32 u;
    f32 f;
  } c1;
  union 
  {
    u32 u;
    f32 f;
  } c2;
  transformPointByMatrix(effectMatrices, *((s32 *) (((char *) arg0) + 0x6C)), effectSourcePoints, arg0);
  if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
  {
    *((u8 *) (((char *) arg0) + 0x68)) = 0xFF;
    flags = *((u8 *) (((char *) arg0) + 0x72));
    base = *((f32 *) 0x21625C);
    *((s8 *) (((char *) arg0) + 0x69)) = 0;
    *((s8 *) (((char *) arg0) + 0x6A)) = 0;
    cnt = *((u8 *) (((char *) arg0) + 0x73));
 do { flags |= 4; } while (0);
    cnt += 1;
    *((u8 *) (((char *) arg0) + 0x72)) = flags;
    *((f32 *) (((char *) arg0) + 0x60)) = base;
    *((u8 *) (((char *) arg0) + 0x73)) = cnt;
  }
  ret = randomInt();
  var_v0 = (f32 *) (D_8007DB88 + 4);
  if ((ret % 5) >= 3)
  {
    fs0 = *((f32 *) 0x216260);
    sp30[0] = randomFloatRange(fs0);
    sp30[2] = randomFloatRange(fs0);
    sp30[1] = randomFloatUpTo(*((f32 *) 0x216264)) + (*((f32 *) 0x216268));
    c1.u = 0x3F733333;
    c2.u = 0x40C00000;
    spawnSparkParticle(arg0, sp30, c1.f, c2.f, *((f32 *) 0x21626C), 0x1C, (f32) (randomInt() % 3), 0xFF, 0, 0, 2);
  }
  fv0 = (*((f32 *) (((char *) arg0) + 0x54))) - (*var_v0);
  *((f32 *) (((char *) arg0) + 0x54)) = fv0;
  if (fv0 <= 0.0f)
  {
    *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
  }
}
