typedef struct 
{
  unsigned char pad_0[68];
  int flags;
  unsigned char pad_48[88];
  short f_A0;
  unsigned char pad_A2[4];
  short f_A6;
  unsigned char pad_A8[28];
  int f_C4;
  unsigned char pad_C8[8];
  float f_D0;
  float f_D4;
  unsigned char pad_D8[48];
  int f_108;
} Rec;
extern void *gPlayerMotion;
extern Rec *gPlayerActor;
s32 queuePointEffect(void *, s32, s32);
void pushPlayerContext(void);
void popPlayerContext(void);
void setPlayerState(s32);
/* Starts the player's state-0x14 effect: records its motion offset, sets its timers, queues a point effect at the player's position, and sets the effect flags. */ void startPlayerStateEffect(void)
{
  s32 fl;
  volatile Rec *p;
  s32 t;
  pushPlayerContext();
  gPlayerActor->flags &= ~2; gPlayerActor->f_D4 = *((f32 *) (((char *) gPlayerMotion) + 0x28));
  setPlayerState(0x14);
  gPlayerActor->f_D0 = *((f32 *) 0x2144B8); t = queuePointEffect(((char *) gPlayerMotion) + 0x24, 0x7F, 0x51); p = gPlayerActor; p->f_108 = t; fl = p->flags; p->f_A0 = 6; p->f_C4 = 0; p->f_A6 = 0x96; fl |= 4;
 do { p->flags = fl; (*((Rec *) p)).flags = fl | 0x4000; } while (0);
  popPlayerContext();
}
