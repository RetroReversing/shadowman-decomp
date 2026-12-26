void func_8027003C(void);
void func_8027006C(void);
s32 randomInt(s32);
s32 func_8023204C(f32, f32, s32);
void func_8027206C(s32, s32);
extern f32 D_8005E9E0;
extern char *gPlayerMotion;
extern char *gPlayerActor;
void func_80285594(void)
{
  char *p8007AFF8_2;
  char *p8007AFF8;
  char *__repair_gptr1;
  s32 temp;
  s32 q;
  func_8027003C();
  {
    s8 mode = 2;
    char *dst = gPlayerActor;
    f32 fa = *((f32 *) 0x214E8C);
    f32 fb = *((f32 *) 0x214E90);
    *((s8 *) (dst + 0x3B)) = mode;
    p8007AFF8 = gPlayerActor;
    p8007AFF8_2 = gPlayerMotion;
    *((s16 *) (dst + 0x90)) = 0;
    *((f32 *) (dst + 0xC0)) = fa;
 do { *((f32 *) (p8007AFF8 + 0xBC)) = fb; } while (0);
  }
  func_8023204C(*((f32 *) (p8007AFF8_2 + 0x24)), *((f32 *) (p8007AFF8_2 + 0x28)), *((s32 *) (p8007AFF8_2 + 0x2C)));
  __repair_gptr1 = gPlayerMotion;
  *((f32 *) (gPlayerActor + 0xB4)) = D_8005E9E0 - (*((f32 *) 0x214E94));
  *((f32 *) (gPlayerActor + 0xB0)) = *((f32 *) (__repair_gptr1 + 0x24));
  *((f32 *) (gPlayerActor + 0xB8)) = *((f32 *) (__repair_gptr1 + 0x2C));
  *((s32 *) (gPlayerActor + 0x44)) |= 0x20000;
  do
  {
    temp = randomInt(0x20000);
    *((s16 *) (gPlayerActor + 0xAA)) = (s16) ((temp % 100) + 0x64);
    q = randomInt(temp / 100);
    *((s16 *) (gPlayerActor + 0xAA)) = 0x64;
    *((s16 *) (gPlayerActor + 0x9C)) = (s16) (q % 10);
    func_8027206C(6, 0);
  }
  while (0);
  func_8027006C();
}
