f32 sqrtf(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void func_8025DAB8(f32 *, f32 (*)[3]);
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 func_8029CFA0(f32 *, f32 *, f32, f32);
s32 func_802A6588(void *, void *);
s32 func_802B6E54(void *);
s32 func_802BA1A0(u8);
s32 func_802BA1E4(void *, void *, void *);
typedef struct { f32 x, y, z; } Vec3;
extern Vec3 D_8007BD50;
typedef struct { f32 a, b, c; } Vec3b;
extern Vec3b D_8005EA30;
typedef struct { u8 pad00[0x80]; f32 x, y, z; } D6A510_t;
extern D6A510_t sweepState;
extern f32 effectSourcePoints;
typedef struct { f32 f[4]; } Vec4;

void func_802A85F4(void *arg0, s32 arg1, void *arg2)
{
  Vec3 sp18;
  Vec3 sp28;
  Vec3 sp38;
  Vec3 sp48;
  Vec4 sp58;
  f32 sp68[12];
  Vec3 sp98;
  f32 temp_f0;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f12;
  f32 temp_f1;
  f32 temp_f1_2;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f20_5;
  f32 temp_f21;
  f32 temp_f21_2;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f9;
  f32 d0;
  f32 d1;
  f32 d2;
  f32 e0;
  f32 e1;
  f32 e2;
  void *temp_a1;
  void *temp_s0;
  void *temp_s0_2;
  f32 temp;
  if (arg1 == 1)
  {
    f32 temp_f21_arm;
    temp_a1 = *(void **)((char *)arg2 + 8);
    temp_s0 = *(void **)((char *)temp_a1 + 0x6C);
    func_802BA1E4(temp_s0, temp_a1, arg0);
    sp98 = D_8007BD50;
    if (func_802BA1A0(*(u8 *)((char *)temp_s0 + 0x40)) != 2)
    {
      temp_f20 = *(f32 *)0x216354;
      sp98.x += randomFloatRange(temp_f20);
      sp98.y += randomFloatRange(temp_f20);
      sp98.z += randomFloatRange(temp_f20);
      temp_f21_arm = randomFloatUpTo(*(f32 *)0x216358) + *(f32 *)0x21635C;
      temp_f20_2 = *(f32 *)0x216360;
      func_8029CFA0(&sp98.x, &effectSourcePoints, temp_f21_arm, randomFloatUpTo(temp_f20_2) + temp_f20_2);
      *(s32 *)((char *)arg0 + 0x30) = 0;
      return;
    }
    temp_f20_3 = *(f32 *)0x216364;
    sp98.x += randomFloatRange(temp_f20_3);
    sp98.y += randomFloatRange(temp_f20_3);
    sp98.z += randomFloatRange(temp_f20_3);
    temp_f20_3 = randomFloatUpTo(*(f32 *)0x216368) + *(f32 *)0x21636C;
    spawnEffect(0x2D, &sp98.x, &effectSourcePoints, temp_f20_3, randomFloatUpTo(*(f32 *)0x216370) + *(f32 *)0x216374, 1);
    *(s32 *)((char *)arg0 + 0x30) = 0;
    return;
  }
  if (arg1 == 2)
  {
    func_802A6588(arg0, arg2);
    *(s32 *)((char *)arg0 + 0x30) = 0;
  }
  else if (arg1 == 0)
  {
    temp_s0_2 = (void *)((*(s32 *)((char *)(*(void **)((char *)arg2 + 0)) + 0x1C)) + ((*(u16 *)((char *)(*(void **)((char *)arg2 + 4)) + 8)) * 0x10));
    temp_f12 = *(f32 *)((char *)temp_s0_2 + 0);
    temp_f0 = *(f32 *)((char *)temp_s0_2 + 8);
    sp18.x = sqrtf(__builtin_sqrtf((temp_f12 * temp_f12) + (temp_f0 * temp_f0)), -*(f32 *)((char *)temp_s0_2 + 4));
    sp18.y = sqrtf(-*(f32 *)((char *)temp_s0_2 + 0), -*(f32 *)((char *)temp_s0_2 + 8));
    sp18.z = 0;
    func_8025DAB8(&sp18.x, (f32 (*)[3])sp68);
    d0 = sweepState.x;
    d1 = sweepState.y;
    d2 = sweepState.z;
    e0 = D_8005EA30.a;
    e1 = D_8005EA30.b;
    e2 = D_8005EA30.c;
    temp_f1 = d0 - e0;
    sp28.x = d0;
    sp28.y = d1;
    sp28.z = d2;
    sp48.x = d0;
    temp_f2 = d1 - e1;
    sp48.y = d1;
    sp48.z = d2;
    temp_f9 = d2 - e2;
    sp48.x = temp_f1;
    sp48.y = temp_f2;
    sp48.z = temp_f9;
    temp_f0 = *(f32 *)((char *)temp_s0_2 + 0);
    sp58.f[0] = temp_f0;
    temp_f0_3 = *(f32 *)((char *)temp_s0_2 + 4);
    sp58.f[1] = temp_f0_3;
    temp_f0_4 = *(f32 *)((char *)temp_s0_2 + 8);
    sp58.f[2] = temp_f0_4;
    temp_f2_2 = *(f32 *)((char *)temp_s0_2 + 0xC);
    temp_f1_2 = (((temp_f1 * temp_f0) + (temp_f2 * temp_f0_3)) + (temp_f9 * temp_f0_4) + temp_f2_2) * (*(f32 *)0x216378);
    sp58.f[3] = temp_f2_2;
    sp28.x = d0 - (*(f32 *)((char *)temp_s0_2 + 0) * temp_f1_2);
    sp28.y = d1 - (*(f32 *)((char *)temp_s0_2 + 4) * temp_f1_2);
    {
      f32 normal_z = *(f32 *)((char *)temp_s0_2 + 8);
      f32 scaled_z;
      temp_f21_2 = *(f32 *)0x21637C;
      scaled_z = normal_z * temp_f1_2;
      { volatile f32 spA8 = temp_f1_2; }
      temp = 0.0f;
      sp38.z = temp;
      sp38.x = temp;
      sp28.z = d2 - scaled_z;
    }
    sp38.y = randomFloatUpTo(temp_f21_2) + *(f32 *)0x216380;
    temp_f20_5 = *(f32 *)0x216384;
    temp_f21 = randomFloatUpTo(temp_f20_5) + *(f32 *)0x216388;
    spawnEffect(3, &sp28.x, &sp38.x, temp_f21, randomFloatUpTo(temp_f20_5) + *(f32 *)0x21638C, 1);
    spawnEffect(5, &sp28.x, 0, temp_f21_2, *(f32 *)0x216390, 3);
    if (!(*(u8 *)((char *)arg0 + 0x50) & 4))
    {
      func_802B6E54(arg0);
      *(u8 *)((char *)arg0 + 0x50) = *(u8 *)((char *)arg0 + 0x50) | 4;
    }
  }
  *(s32 *)((char *)arg0 + 0x30) = 0;
}

