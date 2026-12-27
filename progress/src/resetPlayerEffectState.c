typedef struct 
{
  u8 pad0[0x24];
  f32 x;
  f32 y;
  f32 z;
} A;
typedef struct 
{
  u8 pad0[0x3B];
  u8 x3b;
  u8 p3c[8];
  s32 flags;
  u8 p48[0x48];
  s16 s90;
  s16 s92;
  u8 p94[8];
  s16 s9c;
  u8 p9e[4];
  s16 sa2;
  u8 pa4[2];
  s16 sa6;
  u8 pa8[8];
  f32 b0;
  f32 b4;
  f32 b8;
  f32 fbc;
} B;
extern A *gPlayerMotion;
extern B *gPlayerActor;
extern void pushPlayerContext(char *);
extern void popPlayerContext(void);
extern u32 randomInt(void);
extern s32 stopPlayerEffect(s32, s32);

/* Resets the player actor's effect fields from the current motion position and random values, then stops effect 0x4B. Some source lines are kept as the original compiles them. */ void resetPlayerEffectState(char *arg0)
{
  s32 r;
  s32 q;
  s32 temp2;
  s32 temp3;
  f32 temp;
  f32 temp4;
  s32 temp5;
  pushPlayerContext(arg0);
  gPlayerActor->s90 = 0; temp4 = *((f32 *) 0x214AD4); temp = temp4; gPlayerActor->x3b = 1; gPlayerActor->fbc = temp;
 if (1) { } if (1) { } if (1) { } if (1) { } if (1) { } if (1) { }
  gPlayerActor->sa2 = 0x32;
  gPlayerActor->b0 = gPlayerMotion->x; gPlayerActor->b4 = gPlayerMotion->y; gPlayerActor->b8 = gPlayerMotion->z; gPlayerActor->s92 = 3;
  r = randomInt(); temp5 = r % 10; gPlayerActor->flags |= 0x20000; gPlayerActor->flags |= 0x20000080;
  gPlayerActor->s9c = r % 10;
  gPlayerActor->sa6 = randomInt() & 0x7e;
  stopPlayerEffect(4, 0x4b);
  popPlayerContext();
}

