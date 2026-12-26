s32 randomInt();
f32 func_80271E98(f32, u8);
extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *gPlayerActor;
void func_8027CBC8(void)
{
  s16 counter;
  f32 x;
  f32 y;
  counter = *((u16 *) (((char *) gPlayerActor) + 0xa4));
  *((u16 *) (((char *) gPlayerActor) + 0xa4)) = counter - 1;
  if (((s16) counter) < 0)
  {
    x = *((f32 *) 0x2146c0);
    y = func_80271E98(x, *((u8 *) (((char *) gPlayerActor) + 0x3b)));
    if ((y != (*((f32 *) 0x2146c4))) && (y < x))
    {
      *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146c8);
      *((u16 *) (((char *) gPlayerActor) + 0xa4)) = (randomInt() % 20) + 0x14;
    }
    else
    {
      *((u16 *) (((char *) gPlayerActor) + 0xa4)) = (randomInt() % 20) + 0x14;
      if ((*((f32 *) (((char *) gPlayerMotion) + 0x28))) > D_80075590)
      {
        *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146cc);
      }
      else
      {
        *((f32 *) (((char *) gPlayerActor) + 0xbc)) = *((f32 *) 0x2146d0);
      }
    }
  }
  *((f32 *) (((char *) gPlayerMotion) + 0x10)) = *((f32 *) (((char *) gPlayerActor) + 0xbc));
}
